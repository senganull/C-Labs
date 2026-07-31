#include <stdio.h>

// HPのメモリアドレスとダメージ量を受け取り、元のHPを直接減らす関数
void take_damage(int *hp, int damage) {
    *hp -= damage; // *を使ってアドレスの中身を直接書き換える
}

int main() {
    int player_hp = 100;
    
    // 関数に変数のアドレス(&)を渡す（参照渡し）
    take_damage(&player_hp, 30);
    
    // 結果は 70 になる
    printf("現在のHP: %d\n", player_hp); 
    return 0;
}