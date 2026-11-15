// FUN_0895ae14 @ 0895ae14 (size 320)

undefined4 FUN_0895ae14(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x18);
  if (fVar4 < 2.1474836e+09) {
    bVar1 = (int)fVar4 == 0;
  }
  else {
    bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    return 1;
  }
  uVar3 = 0;
  iVar2 = param_1;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      if (*(int *)(iVar2 + 0x28) != 0) {
        FUN_0895c320(param_1,*(int *)(iVar2 + 0x28));
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 < *(uint *)(param_1 + 0x24));
    fVar4 = *(float *)(param_1 + 0x18);
  }
  if (fVar4 < 2.1474836e+09) {
    bVar1 = (int)fVar4 != 0;
  }
  else {
    bVar1 = (int)(fVar4 - 2.1474836e+09) != -0x80000000;
  }
  if (bVar1) {
    *(float *)(param_1 + 0x18) = fVar4 - DAT_089ef680;
  }
  return 0;
}

