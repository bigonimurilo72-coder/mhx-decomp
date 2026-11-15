// FUN_0886c934 @ 0886c934 (size 108)

void FUN_0886c934(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(iVar1 + 0x62);
    if (*(short *)(param_1 + 0x62) == 0x4000) {
      *(float *)(param_1 + 0x2c) = *(float *)(iVar1 + 0x2c) - 6.0;
      uVar2 = *(undefined4 *)(iVar1 + 0x30);
    }
    else {
      *(float *)(param_1 + 0x2c) = *(float *)(iVar1 + 0x2c) + 6.0;
      uVar2 = *(undefined4 *)(iVar1 + 0x30);
    }
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x34);
  }
  return;
}

