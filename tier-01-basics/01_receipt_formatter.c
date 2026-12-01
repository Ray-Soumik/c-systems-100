/*
 * Challenge #01: Receipt Formatter
 * Goal: Print a neatly aligned store receipt using only printf width and
 *       precision specifiers, with automatic line wrapping for long item names.
 * Compile: gcc -Wall -Wextra -std=c11 01_receipt_formatter.c -o receipt
 */

#include <stdio.h>

#define QTY_W   6
#define PRICE_W 7
#define TOTAL_W 7

void printLine(char character, int width) {
    for (int i = 0; i < width; i++) {
        putchar(character);
    }
    putchar('\n');
}

void printCentered(const char text[], int width) {
    int length = 0;
    while (text[length] != '\0') {
        length++;
    }
    int padding = (width - length) / 2;
    if (padding < 0) {
        padding = 0;
    }
    printf("%*s%s\n", padding, "", text);
}

void printHeading(int width) {
    int itemW = width - (QTY_W + PRICE_W + TOTAL_W);
    if (itemW < 10) itemW = 10;

    printf("%-*s%*s%*s%*s\n", itemW, "Items", QTY_W, "Qty", PRICE_W, "Price", TOTAL_W, "Total");
}

float itemPrinter(const char item[], float price, int quantity, int width) {
    int itemW = width - (QTY_W + PRICE_W + TOTAL_W);
    if (itemW < 10) itemW = 10;

    float total = price * quantity;

    int length = 0;
    while (item[length] != '\0') {
        length++;
    }

    // Print first chunk of item name alongside Qty, Price, and Total
    printf("%-*.*s%*d%*.2f%*.2f\n", itemW, itemW, item, QTY_W, quantity, PRICE_W, price, TOTAL_W, total);

    // Wrap remaining characters onto new lines if the name exceeded itemW
    for (int offset = itemW; offset < length; offset += itemW) {
        printf("%.*s\n", itemW, &item[offset]);
    }

    return total;
}

float taxCalculate(float totalPrice, float tax, int width) {
    int labelW = width - TOTAL_W;

    float taxAmount = totalPrice * (tax / 100.0f);
    float finalPrice = totalPrice + taxAmount;

    char taxLabel[32];
    snprintf(taxLabel, sizeof(taxLabel), "Tax (%.1f%%)", tax);

    printf("%-*s%*.2f\n", labelW, "Subtotal", TOTAL_W, totalPrice);
    printf("%-*s%*.2f\n", labelW, taxLabel, TOTAL_W, taxAmount);
    return finalPrice;
}

void printAmount(float amount, int width) {
    int labelW = width - TOTAL_W;
    printf("%-*s%*.2f\n", labelW, "GRAND TOTAL", TOTAL_W, amount);
}

int main(void) {
    const char shopName[] = "Ray Mart";
    const int paperWidth = 38;

    const char i1[] = "Milk";
    const char i2[] = "Organic Sourdough Country Bread";
    const char i3[] = "Eggs (Dozen)";

    const float p1 = 2.50f, p2 = 4.75f, p3 = 3.20f;
    const int q1 = 2, q2 = 1, q3 = 3;

    float subTotal = 0.0f;
    const float taxSlab = 5.0f;
    const char greeting[] = "Thank You";

    printLine('=', paperWidth);
    printCentered(shopName, paperWidth);
    printLine('=', paperWidth);
    printHeading(paperWidth);
    printLine('-', paperWidth);

    subTotal += itemPrinter(i1, p1, q1, paperWidth);
    subTotal += itemPrinter(i2, p2, q2, paperWidth);
    subTotal += itemPrinter(i3, p3, q3, paperWidth);

    printLine('-', paperWidth);
    float grandTotal = taxCalculate(subTotal, taxSlab, paperWidth);
    printLine('-', paperWidth);
    printAmount(grandTotal, paperWidth);
    printLine('=', paperWidth);
    printCentered(greeting, paperWidth);
    printLine('=', paperWidth);

    return 0;
}