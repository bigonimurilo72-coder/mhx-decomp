// FUN_088460e0 @ 088460e0 (size 192)

void FUN_088460e0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x10);
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 0xf) {
    *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
    FUN_08804060(param_1);
    uVar2 = *(undefined2 *)(param_1 + 0x78);
  }
  else {
    FUN_08846614(param_1);
    FUN_088462bc(param_1);
    uVar2 = *(undefined2 *)(param_1 + 0x78);
  }
  *(undefined2 *)(param_1 + 100) = uVar2;
  uVar4 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar4,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

