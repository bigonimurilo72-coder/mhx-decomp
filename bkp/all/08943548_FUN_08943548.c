// FUN_08943548 @ 08943548 (size 216)

void FUN_08943548(int param_1)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = FUN_088078bc();
  if ((uVar1 & 8) != 0) {
    if ((*(ushort *)(param_1 + 0x150) & 3) == 0) {
      fVar2 = DAT_08a27970 - *(float *)(param_1 + 0x30);
      if ((fVar2 <= 0.0) || (15.0 <= fVar2)) {
        if (*(char *)(param_1 + 0x1fc) == '\x16') {
          FUN_08804544(param_1,0x10096);
        }
        else {
          FUN_08804544(param_1,0x10024);
        }
      }
      else {
        FUN_08804544(param_1,0x10097);
      }
    }
    else {
      FUN_08804544(param_1,0x10098);
    }
  }
  return;
}

