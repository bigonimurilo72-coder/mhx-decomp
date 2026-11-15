// FUN_0890359c @ 0890359c (size 448)

void FUN_0890359c(int param_1)

{
  byte bVar1;
  float fVar2;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_08804000(param_1);
    *(float *)(param_1 + 0x70) =
         *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x44) * DAT_089ef680;
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
      fVar2 = *(float *)(param_1 + 0x70);
      if (fVar2 < 0.0) {
        fVar2 = -fVar2;
      }
      if (60.0 < fVar2) {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x50) = 0xbe19999a;
        }
        else {
          *(undefined4 *)(param_1 + 0x50) = 0x3e19999a;
        }
        *(undefined4 *)(param_1 + 0x54) = 0x3e19999a;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0x40900000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  else if (bVar1 < 2) {
    FUN_08804094(param_1);
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
      if (4.5 <= *(float *)(param_1 + 0x48)) {
        *(undefined4 *)(param_1 + 0x48) = 0x40900000;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0x40900000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  else if (bVar1 < 3) {
    FUN_08804020(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 1) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}

