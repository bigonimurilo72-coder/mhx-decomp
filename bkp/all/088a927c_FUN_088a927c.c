// FUN_088a927c @ 088a927c (size 268)

void FUN_088a927c(int param_1)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  
  bVar1 = 8 < *(ushort *)(param_1 + 0x314);
  if (bVar1) {
    if (DAT_08a27852 == '\0') {
      fVar3 = 30.0;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    }
    else {
      fVar3 = 15.0;
      *(undefined4 *)(param_1 + 0x10) = 0x41700000;
    }
  }
  else if (DAT_08a27852 == '\0') {
    fVar3 = 15.0;
    *(undefined4 *)(param_1 + 0x10) = 0x41700000;
  }
  else {
    fVar3 = 2.0;
    *(undefined4 *)(param_1 + 0x10) = 0x40000000;
  }
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (1 < uVar2) {
    if (bVar1) {
      FUN_0880701c(param_1,0,0,0x10);
    }
    else {
      FUN_0880701c(param_1,1,0,0x10);
    }
  }
  *(undefined1 *)(param_1 + 0x25) = 1;
  return;
}

