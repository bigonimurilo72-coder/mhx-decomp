// FUN_0894fa88 @ 0894fa88 (size 176)

void FUN_0894fa88(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  iVar1 = FUN_08818574(&DAT_089f2a00,*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80)
                      );
  iVar2 = DAT_089f2a04;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xac) = DAT_089f2a04;
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar2 + 8);
  }
  iVar2 = FUN_08806918(param_1);
  if ((iVar2 == 0) || (*(int *)(param_1 + 0xac) == 0)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    iVar2 = *(int *)(param_1 + 0x78);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x78);
  }
  fVar3 = (float)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x10) = fVar3;
  return;
}

