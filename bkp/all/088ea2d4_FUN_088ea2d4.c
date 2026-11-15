// FUN_088ea2d4 @ 088ea2d4 (size 624)

void FUN_088ea2d4(int param_1)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      fVar3 = *(float *)(param_1 + 0x10);
      if (fVar3 < 2.1474836e+09) {
        uVar2 = (uint)fVar3;
      }
      else {
        uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar2 < 0xf) {
        *(float *)(param_1 + 0x10) = fVar3 + DAT_089ef680;
      }
      else {
        if (*(int *)(param_1 + 0xa4) == 0) {
          *(undefined4 *)(param_1 + 0x48) = 0x3fc00000;
          *(undefined4 *)(param_1 + 0x54) = 0xc1600000;
          *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
          *(undefined4 *)(param_1 + 0x54) = 0xbe0f5c29;
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
          }
          *(undefined4 *)(param_1 + 0xa4) = 1;
          FUN_0880462c(param_1,0x10021,param_1 + 0x2c);
        }
        else if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined1 *)(param_1 + 0x26) = 1;
          FUN_0880701c(param_1,0,0,0);
        }
        FUN_08804000(param_1);
        FUN_088040d8(param_1);
      }
    }
    else {
      if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
        *(undefined4 *)(param_1 + 0x44) = 0;
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 1.5;
        }
        else {
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 1.5;
        }
      }
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0880701c(param_1,9,1,0);
        FUN_0880462c(param_1,0x10037,param_1 + 0x2c);
        return;
      }
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,1,0,0);
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
  }
  else if (bVar1 < 4) {
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + DAT_089ef680;
  }
  return;
}

