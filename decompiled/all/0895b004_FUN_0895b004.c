// FUN_0895b004 @ 0895b004 (size 148)

void FUN_0895b004(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = 0;
    iVar1 = param_1;
    do {
      if (*(int *)(iVar1 + 0x28) != 0) {
        FUN_089259d4(&DAT_08a2b3d0,*(int *)(iVar1 + 0x28));
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar2 < 0x10);
    if ((param_2 & 1) != 0) {
      FUN_08922ed4(param_1);
    }
  }
  return;
}

