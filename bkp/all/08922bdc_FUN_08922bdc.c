// FUN_08922bdc @ 08922bdc (size 180)

void FUN_08922bdc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + -0x20);
    piVar3 = *(int **)(param_2 + -0x1c);
    *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + *(int *)(param_2 + -0x10) * -0x10;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x14) =
           *(int *)(param_2 + -0x10) + *(int *)(param_2 + -0xc) + *(int *)(iVar1 + 0x14);
      *(int *)(param_2 + -0x20) = 0;
      if (*(int *)(param_2 + -0x1c) == 0) {
        *(undefined4 *)(iVar1 + 4) = 0;
        iVar4 = *(int *)(param_2 + -0x18);
        iVar2 = *(int *)(param_2 + -0x14);
      }
      else {
        *(int *)(iVar1 + 4) = *(int *)(param_2 + -0x1c);
        *piVar3 = iVar1;
        iVar4 = *(int *)(param_2 + -0x18);
        iVar2 = *(int *)(param_2 + -0x14);
      }
      if (iVar4 == 0) {
        iVar2 = *(int *)(iVar1 + 8);
      }
      else {
        *(int *)(iVar4 + 0xc) = iVar2;
        *(int *)(iVar2 + 8) = iVar4;
        iVar2 = *(int *)(iVar1 + 8);
      }
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar1 + 0xc);
        *(int *)(iVar2 + 0xc) = iVar4;
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar1 + 8);
      }
      FUN_08922e2c();
    }
  }
  return;
}

