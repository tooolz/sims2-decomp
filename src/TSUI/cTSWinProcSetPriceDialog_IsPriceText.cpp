// IsPriceText: returns true when every character of the string is a decimal digit.
// Free function used by cTSWinProcSetPriceDialog::DoWinProcMessage.
// Kept in its own source file because the existing cTSWinProcSetPriceDialog.cpp unit
// still holds functions that do not match yet.
#include "cRZString.h"

bool IsPriceText(cRZString& text) {
    uint32 length = text.Strlen();
    const char* chars = text.ToChar();
    for (uint32 i = 0; i < length; i++) {
        char c = chars[i] - '0';
        if ((unsigned char)c > 9)
            return false;
    }
    return true;
}
