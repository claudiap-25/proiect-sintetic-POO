#ifndef CONTRIB_TIP_CONTRACT_H
#define CONTRIB_TIP_CONTRACT_H

#include <string>

namespace contrib {

// Tipul contractului de muncă influențează bazele de calcul.
enum class TipContract {
    NORMA_INTREAGA,
    PART_TIME,
    ZILIER
};

inline std::string tipContractToString(TipContract tip) {
    switch (tip) {
        case TipContract::NORMA_INTREAGA: return "Norma intreaga";
        case TipContract::PART_TIME:      return "Part-time";
        case TipContract::ZILIER:         return "Zilier";
    }
    return "Necunoscut";
}

} // namespace contrib

#endif
