// No arquivo de evoluções (exemplo: src/evolution_firered.c ou similar)

// IDs dos Pokémon
#define SPECIES_HAUNTER 93
#define SPECIES_GENGAR 94

// Métodos de evolução (exemplo)
#define EVO_LEVEL 1
#define EVO_TRADE 2

// Estrutura de uma evolução
struct Evolution {
    int species;    // quem evolui
    int method;     // método de evolução
    int param;      // parâmetro do método (ex: nível)
    int target;     // espécie alvo
};

// Exemplo hipotético da tabela original:
struct Evolution evolutions[] = {
    // ... outras evoluções ...
    {SPECIES_HAUNTER, EVO_TRADE, 0, SPECIES_GENGAR},
    // ... outras evoluções ...
};

// Modificação para patch — trocar método de trade para nível 32:
for (int i = 0; i < sizeof(evolutions)/sizeof(evolutions[0]); i++) {
    if (evolutions[i].species == SPECIES_HAUNTER && evolutions[i].target == SPECIES_GENGAR) {
        evolutions[i].method = EVO_LEVEL;
        evolutions[i].param = 32;
    }
}


// Patch_haunter_evolution.c

#include <stddef.h>  // para sizeof

// IDs dos Pokémon (exemplo)
#define SPECIES_HAUNTER 93
#define SPECIES_GENGAR 94

// Métodos de evolução (exemplo)
#define EVO_LEVEL 1
#define EVO_TRADE 2

// Estrutura da evolução (exemplo)
struct Evolution {
    int species;    // quem evolui
    int method;     // método de evolução
    int param;      // parâmetro do método (ex: nível)
    int target;     // espécie alvo
};

// Supondo que evolutions[] seja definido externamente, você pode fazer assim:
extern struct Evolution evolutions[];  // declaração externa, se já existir

// Função para aplicar o patch
void PatchHaunterEvolution(void)
{
    int count = sizeof(evolutions) / sizeof(evolutions[0]);
    for (int i = 0; i < count; i++) {
        if (evolutions[i].species == SPECIES_HAUNTER && evolutions[i].target == SPECIES_GENGAR) {
            evolutions[i].method = EVO_LEVEL;   // troca para evolução por nível
            evolutions[i].param = 32;            // nível 32
        }
    }
}
