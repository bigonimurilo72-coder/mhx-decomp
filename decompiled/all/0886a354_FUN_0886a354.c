// FUN_0886a354 @ 0886a354 (size 788)

void FUN_0886a354(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_08804000(param_1);
      FUN_0880e168(param_1);
      iVar2 = FUN_088043bc(0x42480000,param_1,DAT_08a27a00);
      if (iVar2 == 0) {
        if (((*(ushort *)(param_1 + 0x14e) & 4) != 0) || ((*(ushort *)(param_1 + 0x14e) & 8) != 0))
        {
          FUN_0880701c(param_1,0,0,0x10);
          *(undefined1 *)(param_1 + 0x25) = 0;
          *(undefined1 *)(param_1 + 0x26) = 2;
        }
      }
      else {
        FUN_0880701c(param_1,1,1,0x10);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      FUN_08804000(param_1);
      FUN_0880e168(param_1);
      fVar4 = *(float *)(param_1 + 0x10);
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar3 < 0x79) {
        if (((*(ushort *)(param_1 + 0x14e) & 4) != 0) || ((*(ushort *)(param_1 + 0x14e) & 8) != 0))
        {
          FUN_0880701c(param_1,0,0,0x10);
          *(undefined1 *)(param_1 + 0x25) = 0;
          *(undefined1 *)(param_1 + 0x26) = 2;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
      }
    }
  }
  else if (bVar1 < 3) {
    FUN_08804020(param_1);
    FUN_0880e168(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 1) != 0) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
        *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
      }
      else {
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
        *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
      }
      *(undefined1 *)(param_1 + 0x26) = 3;
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + -1.0;
    }
  }
  else if (bVar1 < 4) {
    fVar4 = *(float *)(param_1 + 0x18);
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x10) {
      *(short *)(param_1 + 0x62) =
           (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 32768.0 * 0.0625);
      *(float *)(param_1 + 0x18) = fVar4 + DAT_089ef680;
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  return;
}

