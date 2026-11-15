// FUN_088a989c @ 088a989c (size 364)

void FUN_088a989c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  bVar1 = false;
  if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
    if (*(short *)(param_1 + 0x66) != -0x4000) goto LAB_088a9900;
  }
  else if (*(short *)(param_1 + 0x66) != 0x4000) goto LAB_088a9900;
  bVar1 = true;
LAB_088a9900:
  uVar2 = FUN_08922efc(&DAT_08a27878);
  uVar2 = uVar2 & 0xf;
  if (bVar1) {
    fVar5 = (float)FUN_08926248(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
    if (fVar5 < 50.0) {
      if (uVar2 < 0xc) {
        FUN_088a938c(param_1);
        return;
      }
      FUN_088a9590(param_1);
      return;
    }
  }
  iVar4 = 8;
  if (*(ushort *)(param_1 + 0x314) < 9) {
    iVar4 = 2;
    iVar3 = 8;
    bVar1 = uVar2 < 2;
  }
  else {
    iVar3 = 2;
    bVar1 = uVar2 < 8;
  }
  if (bVar1) {
    FUN_088a93dc(param_1);
  }
  else if (uVar2 < iVar4 + 3U) {
    FUN_088a9590(param_1);
  }
  else if (uVar2 < iVar4 + 3U + iVar3) {
    FUN_088ac734(param_1,0);
  }
  else {
    FUN_088a9640(param_1);
  }
  return;
}

