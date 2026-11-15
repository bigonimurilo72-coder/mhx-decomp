// FUN_0893ee00 @ 0893ee00 (size 1044)

void FUN_0893ee00(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + *(short *)(param_1 + 0x70);
  *(short *)(param_1 + 0x72) =
       (short)(int)((float)*(ushort *)(param_1 + 0x72) + DAT_089ef680 * 256.0);
  *(float *)(param_1 + 0x48) =
       (float)(&DAT_089b6040)[(int)*(short *)(param_1 + 0x72) & 0xfff] * 0.15;
  FUN_08804020(param_1);
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        bVar2 = (int)fVar8 == 0;
      }
      else {
        bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined4 *)(param_1 + 0x10) = 0x41200000;
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
      else {
        if (fVar8 < 2.1474836e+09) {
          uVar4 = (uint)fVar8;
        }
        else {
          uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar4 % 0x14 == 0) {
          fVar7 = *(float *)(param_1 + 0x14);
          if (fVar8 < 2.1474836e+09) {
            iVar3 = (int)fVar8;
          }
          else {
            iVar3 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
          }
          if (fVar7 < 2.1474836e+09) {
            iVar5 = (int)fVar7;
          }
          else {
            iVar5 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
          }
          if (iVar3 != iVar5) {
            FUN_0894dd34(0x98,param_1 + 0x2c,0);
            fVar8 = *(float *)(param_1 + 0x10);
          }
        }
        *(float *)(param_1 + 0x14) = fVar8;
      }
    }
    else {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + DAT_089ef680 * 0.5;
      fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        bVar2 = (int)fVar8 == 0;
      }
      else {
        bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        if (*(char *)(param_1 + 0x6b) == '\0') {
          *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0x42c80000;
        }
        *(byte *)(param_1 + 0x25) = bVar1 + 1;
      }
    }
  }
  else if (bVar1 < 3) {
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
  }
  else if (bVar1 < 4) {
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - DAT_089ef680 * 0.5;
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 0;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      if (*(char *)(param_1 + 0x6b) == '\0') {
        *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0x42c80000;
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
      FUN_0894dd34(0x98,param_1 + 0x2c,0);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
    }
  }
  uVar6 = FUN_088044dc(param_1);
  iVar3 = FUN_088041e8(uVar6,param_1);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

