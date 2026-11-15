// FUN_088dd440 @ 088dd440 (size 1440)

/* WARNING: Removing unreachable block (ram,0x088dd69c) */

void FUN_088dd440(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  fVar5 = *(float *)(param_1 + 0x10);
  pfVar4 = (float *)(param_1 + 0x44);
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (0x59 < uVar3) {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(param_1 + 0x44) = 0x42f00000;
    fVar5 = *(float *)(DAT_08a27a00 + 0x30);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(float *)(param_1 + 0x48) = fVar5 - *(float *)(param_1 + 0x30);
    FUN_08926070(pfVar4,pfVar4);
    uVar1 = *(ushort *)(param_1 + 0x82);
    fVar5 = *(float *)(param_1 + 0x44);
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 4) == 0) {
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            if (fVar5 < 0.0) {
              *(float *)(param_1 + 0x8c) = fVar5;
              goto LAB_088dd5e8;
            }
            *(float *)(param_1 + 0x44) = -fVar5;
          }
          else {
            if (0.0 < fVar5) {
              *(float *)(param_1 + 0x8c) = fVar5;
              goto LAB_088dd5e8;
            }
            *(float *)(param_1 + 0x44) = -fVar5;
          }
        }
        else if (*(short *)(param_1 + 0x66) == -0x4000) {
          if (fVar5 < 0.0) {
            *(float *)(param_1 + 0x8c) = fVar5;
            goto LAB_088dd5e8;
          }
          *(float *)(param_1 + 0x44) = -fVar5;
        }
        else {
          if (0.0 < fVar5) {
            *(float *)(param_1 + 0x8c) = fVar5;
            goto LAB_088dd5e8;
          }
          *(float *)(param_1 + 0x44) = -fVar5;
        }
      }
      else {
        if (fVar5 < 0.0) {
          *(float *)(param_1 + 0x8c) = fVar5;
          goto LAB_088dd5e8;
        }
        *(float *)(param_1 + 0x44) = -fVar5;
      }
    }
    else {
      if (0.0 < fVar5) {
        *(float *)(param_1 + 0x8c) = fVar5;
        goto LAB_088dd5e8;
      }
      *(float *)(param_1 + 0x44) = -fVar5;
    }
    *(float *)(param_1 + 0x8c) = -fVar5;
LAB_088dd5e8:
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x48);
    FUN_088dc1ec(param_1);
    return;
  }
  fVar5 = fVar5 + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar5;
  fVar6 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)(param_1 + 0x30);
  uVar1 = *(ushort *)(param_1 + 0x9e);
  fVar7 = (fVar5 / 90.0) * 180.0 * 3.1415927 * 0.0055555557;
  if (uVar1 < 2) {
    fVar5 = *(float *)(param_1 + 0xa0);
    if (uVar1 == 0) {
      if ((*(ushort *)(param_1 + 0x82) & 1) == 0) {
        fVar7 = (float)FUN_08987fd4(fVar7);
        *(float *)(param_1 + 0x2c) = fVar5 + fVar7 * 25.0;
        *(float *)(param_1 + 0x30) =
             *(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x10) * 0.7222222;
      }
      else {
        fVar7 = (float)FUN_08987fd4(fVar7);
        *(float *)(param_1 + 0x2c) = fVar5 - fVar7 * 25.0;
        *(float *)(param_1 + 0x30) =
             *(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x10) * 0.7222222;
      }
    }
    else if ((*(ushort *)(param_1 + 0x82) & 1) == 0) {
      fVar7 = (float)FUN_08987fd4(fVar7);
      *(float *)(param_1 + 0x2c) = fVar5 + fVar7 * 25.0;
      *(float *)(param_1 + 0x30) =
           *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x10) * 0.7222222;
    }
    else {
      fVar7 = (float)FUN_08987fd4(fVar7);
      *(float *)(param_1 + 0x2c) = fVar5 - fVar7 * 25.0;
      *(float *)(param_1 + 0x30) =
           *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x10) * 0.7222222;
    }
  }
  else if (uVar1 < 3) {
    fVar9 = *(float *)(param_1 + 0xa4);
    fVar5 = *(float *)(param_1 + 0xa0) - fVar5 * 0.7222222;
    if ((*(ushort *)(param_1 + 0x82) & 4) == 0) {
      *(float *)(param_1 + 0x2c) = fVar5;
      fVar5 = (float)FUN_08987fd4(fVar7);
      *(float *)(param_1 + 0x30) = fVar9 - fVar5 * 25.0;
    }
    else {
      *(float *)(param_1 + 0x2c) = fVar5;
      fVar5 = (float)FUN_08987fd4(fVar7);
      *(float *)(param_1 + 0x30) = fVar9 + fVar5 * 25.0;
    }
  }
  else {
    if (3 < uVar1) {
      fVar5 = *(float *)(param_1 + 0x2c);
      goto LAB_088dd86c;
    }
    fVar9 = *(float *)(param_1 + 0xa4);
    fVar5 = *(float *)(param_1 + 0xa0) + fVar5 * 0.7222222;
    if ((*(ushort *)(param_1 + 0x82) & 4) == 0) {
      *(float *)(param_1 + 0x2c) = fVar5;
      fVar5 = (float)FUN_08987fd4(fVar7);
      *(float *)(param_1 + 0x30) = fVar9 - fVar5 * 25.0;
    }
    else {
      *(float *)(param_1 + 0x2c) = fVar5;
      fVar5 = (float)FUN_08987fd4(fVar7);
      *(float *)(param_1 + 0x30) = fVar9 + fVar5 * 25.0;
    }
  }
  fVar5 = *(float *)(param_1 + 0x2c);
LAB_088dd86c:
  *(float *)(param_1 + 0x44) = fVar5 - fVar6;
  *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x30) - fVar8;
  fVar5 = (float)*(ushort *)(param_1 + 0x88) * DAT_089ef680;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(short *)(param_1 + 0x62) = (short)(int)((float)*(ushort *)(param_1 + 0x62) - fVar5);
  }
  else {
    *(short *)(param_1 + 0x62) = (short)(int)((float)*(ushort *)(param_1 + 0x62) + fVar5);
  }
  fVar6 = *(float *)(param_1 + 0x110);
  fVar5 = *(float *)(param_1 + 0x114);
  local_3c = *pfVar4;
  local_38 = *(float *)(param_1 + 0x48);
  local_34 = *(undefined4 *)(param_1 + 0x4c);
  FUN_08926070(&local_3c,&local_3c);
  local_40 = 0;
  local_30 = 0;
  local_48 = fVar6 * 0.9 + local_3c * 0.1;
  local_44 = fVar5 * 0.9 + local_38 * 0.1;
  local_2c = 0;
  local_28 = 0;
  uVar2 = FUN_08805448(&local_30,&local_48);
  *(undefined2 *)(param_1 + 0x60) = uVar2;
  if (*(ushort *)(param_1 + 0x62) < 0x8000) {
    *(short *)(param_1 + 0x60) = -0x4000 - *(short *)(param_1 + 0x60);
  }
  else {
    *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + -0x4000;
  }
  return;
}

