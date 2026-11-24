#pragma once

namespace gs::cfg {

enum class DefType { Bool, Int, Float, Color, String };

struct DefaultEntry {
    const char* key;
    DefType type;
    int value;
};

extern const DefaultEntry kDefaults[];
extern const int kDefaultCount;

} // namespace gs::cfg
