// FUN_0887db88 @ 0887db88 (size 268)

void FUN_0887db88(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x74) + 20.0;
  if (fVar3 <= *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x30) = fVar3;
    fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (9 < uVar2) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      iVar1 = FUN_0887e240(param_1);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x25) = 1;
        FUN_0880701c(param_1,1,0,0x10);
        *(undefined4 *)(param_1 + 0x48) = 0xbecccccd;
      }
    }
  }
  else {
    FUN_08804020(param_1);
    FUN_08807100(param_1);
  }
  return;
}

