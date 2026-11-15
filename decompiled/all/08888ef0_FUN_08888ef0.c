// FUN_08888ef0 @ 08888ef0 (size 392)

void FUN_08888ef0(int param_1)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      FUN_0880701c(param_1,0x1a,1,0);
    }
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 2;
      FUN_0880701c(param_1,0x1c,1,0);
      FUN_08804544(param_1,0x30001);
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 3;
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_08886808(param_1);
    }
  }
  else if (bVar1 < 4) {
    fVar3 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar2) {
      FUN_088865d8(param_1,*(undefined1 *)(param_1 + 0x75));
    }
    FUN_08886af4(param_1);
  }
  FUN_08807100(param_1);
  return;
}

