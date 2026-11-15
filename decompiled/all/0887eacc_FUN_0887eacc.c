// FUN_0887eacc @ 0887eacc (size 300)

void FUN_0887eacc(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x10);
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar2 % 5 == 0) {
    FUN_08804544(param_1,0x1006d);
    fVar3 = *(float *)(param_1 + 0x10);
  }
  fVar3 = fVar3 + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x3b < uVar2) {
    iVar1 = *(int *)(param_1 + 0x70);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
      *(uint *)(iVar1 + 0x70) = *(uint *)(iVar1 + 0x70) | 1;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

