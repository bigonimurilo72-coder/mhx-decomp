// FUN_08942d40 @ 08942d40 (size 224)

void FUN_08942d40(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_08943488();
  FUN_08944d2c(param_1);
  fVar3 = *(float *)(param_1 + 0x1c);
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar2 & 2) == 0) {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
  }
  else {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
  }
  FUN_08943d08(param_1);
  iVar1 = DAT_08a27a00;
  if (*(char *)(param_1 + 0x76) == '\x01') {
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = uVar4;
    *(undefined4 *)(iVar1 + 0x34) = uVar5;
  }
  return;
}

