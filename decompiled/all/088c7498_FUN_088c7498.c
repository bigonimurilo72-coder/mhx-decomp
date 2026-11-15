// FUN_088c7498 @ 088c7498 (size 164)

void FUN_088c7498(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((*(char *)(param_1 + 0x7e) == '\0') && (*(char *)(param_1 + 0x6c) != '\0')) &&
     (iVar2 = *(int *)(param_1 + 0xa8), iVar2 != 0)) {
    if ((*(int *)(param_1 + 0xac) == *(int *)(iVar2 + 8)) && (*(char *)(iVar2 + 0x83) != '\0')) {
      FUN_088c7ac4(param_1);
      uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
      iVar2 = FUN_0894eac0(uVar1,param_1,0x5a,*(undefined2 *)(param_1 + 0x66),0);
      *(int *)(param_1 + 0xa0) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 8);
      }
      *(undefined1 *)(param_1 + 0x7e) = 1;
    }
  }
  return;
}

