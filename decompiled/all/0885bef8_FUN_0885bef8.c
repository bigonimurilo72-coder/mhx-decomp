// FUN_0885bef8 @ 0885bef8 (size 164)

void FUN_0885bef8(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x80) != 0) {
    do {
      uVar1 = FUN_0885bd8c(param_1,uVar2);
      if (uVar1 != 0) {
        if ((uVar1 & 2) == 0) {
          FUN_088184e0(&DAT_089f2a00,uVar2 + *(int *)(param_1 + 0x7c));
        }
        else {
          *(uint *)(param_1 + 0x84) = uVar2;
          *(undefined1 *)(param_1 + 0x25) = 3;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x80));
  }
  return;
}

