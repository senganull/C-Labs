#include <stdio.h>

// 構造体の定義
struct Player {
    char name[20];
    int hp;
};

int main() {
    // 構造体の配列を宣言し初期化
    struct Player party[3] = {
        {"Hero", 100},
        {"Fighter", 120},
        {"Mage", 80}
    };
    int i;

    // 全員のHPを回復する（ループ処理）
    for (i = 0; i < 3; i++) {
        party[i].hp += 20;
    }

    // 現在のステータスを表示
    for (i = 0; i < 3; i++) {
        printf("名前: %s, HP: %d\n", party[i].name, party[i].hp);
    }

    return 0;
}