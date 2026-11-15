// FUN_08924c84 @ 08924c84 (size 228)

int FUN_08924c84(undefined4 param_1,int *param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar1 = FUN_08924d68(&DAT_08a27820);
  uVar3 = 0;
  if (uVar1 == 0) {
    return 0;
  }
  if (uVar1 != 0) {
    do {
      iVar2 = FUN_08924d88(&DAT_08a27820,uVar3);
      if (*(char *)(iVar2 + 0xb) == param_3) {
        *param_2 = iVar2;
        iVar4 = iVar4 + 1;
        param_2 = param_2 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return iVar4;
}

