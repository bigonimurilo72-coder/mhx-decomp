// FUN_0896b668 @ 0896b668 (size 200)

void FUN_0896b668(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    uVar3 = 0;
    piVar2 = param_1;
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x15c) != 0) {
          FUN_089259d4(&DAT_08a2b3d0,*(int *)(iVar1 + 0x15c));
        }
        *(undefined4 *)(iVar1 + 0x15c) = 0;
        iVar1 = *piVar2;
        *(undefined2 *)((int)param_1 + 0x42) = 0;
        FUN_089259d4(&DAT_08a2b3d0,iVar1);
        iVar1 = param_1[0x10];
        *piVar2 = 0;
        *(short *)(param_1 + 0x10) = (short)iVar1 + -1;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < 0x10);
    *(undefined2 *)(param_1 + 0x11) = 0;
    if ((param_2 & 1) != 0) {
      FUN_08922ed4(param_1);
    }
  }
  return;
}

