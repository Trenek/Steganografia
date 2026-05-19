#include "engineCore.h"

#include "state.h"

int main() {
    struct EngineCore engine = setup("Steganografia", "icon/ikonka.png");
    void (*const state[])(struct EngineCore *engine, enum state *state) = {
        [TEST] = test,
        [LOAD_TEST] = loadTest,
        [LOAD_RESOURCES] = loadResources,
    };

    enum state stateID[] = {
        LOAD_RESOURCES
    };

    do {
        state[stateID[0]](&engine, stateID);
    } while (stateID[0] != EXIT && !shouldWindowClose(engine.window));

    cleanup(engine);

    return 0;
}
