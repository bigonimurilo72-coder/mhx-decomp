// FUN_088dd0a4 @ 088dd0a4 (size 924)

void FUN_088dd0a4(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  *(undefined1 *)(param_1 + 0xa9) = *(undefined1 *)(param_1 + 0xa8);
  uVar2 = FUN_088dc210(0x41280000,param_1,param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0xa8) = uVar2;
  *(ushort *)(param_1 + 0x82) =
       (ushort)*(byte *)(param_1 + 0xa8) & ~(ushort)*(byte *)(param_1 + 0xa9);
  uVar1 = *(ushort *)(param_1 + 0x82);
  if ((uVar1 & 1) != 0) {
    FUN_088dd9e0(param_1);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(undefined2 *)(param_1 + 0x80) = 2;
    return;
  }
  if ((uVar1 & 2) != 0) {
    FUN_088dd9e0(param_1);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(undefined2 *)(param_1 + 0x80) = 2;
    return;
  }
  if ((uVar1 & 4) == 0) {
    if ((*(short *)(param_1 + 0x80) == 2) && ((uVar1 & 8) != 0)) {
      if (*(char *)(param_1 + 0x6b) == '\0') {
        if (*(float *)(param_1 + 0x48) <= 0.0) {
          *(float *)(param_1 + 0x48) = -*(float *)(param_1 + 0x48);
        }
      }
      else {
        FUN_088dc4ac(param_1);
      }
    }
    else {
      FUN_08804000(param_1);
      FUN_08804020(param_1);
      local_44 = *(float *)(param_1 + 0x110);
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_40 = *(float *)(param_1 + 0x114);
      local_3c = *(undefined4 *)(param_1 + 0x118);
      local_2c = *(float *)(param_1 + 0x44);
      local_28 = *(float *)(param_1 + 0x48);
      local_24 = *(undefined4 *)(param_1 + 0x4c);
      FUN_08926070(&local_2c,&local_2c);
      local_30 = 0;
      local_38 = local_44 * 0.9 + local_2c * 0.1;
      local_34 = local_40 * 0.9 + local_28 * 0.1;
      uVar3 = FUN_08805448(&local_50,&local_38);
      *(undefined2 *)(param_1 + 0x60) = uVar3;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + -0x4000;
      }
      else {
        *(short *)(param_1 + 0x60) = -0x4000 - *(short *)(param_1 + 0x60);
      }
      if (*(short *)(param_1 + 0x9a) == 0) {
        fVar5 = *(float *)(param_1 + 0x1c);
      }
      else {
        if (*(byte *)(param_1 + 0x27) < 6) {
          fVar5 = *(float *)(param_1 + 0x18);
          if (fVar5 < 2.1474836e+09) {
            uVar4 = (uint)fVar5;
          }
          else {
            uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
          }
          if (uVar4 < 0x14) {
            *(float *)(param_1 + 0x18) = fVar5 + DAT_089ef680;
          }
          else {
            FUN_0880462c(param_1,0x1005a,param_1 + 0x2c);
            *(undefined4 *)(param_1 + 0x18) = 0;
            *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
          }
        }
        else {
          *(undefined2 *)(param_1 + 0x9a) = 0;
        }
        fVar5 = *(float *)(param_1 + 0x1c);
      }
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 0x14) {
        *(float *)(param_1 + 0x1c) = fVar5 + DAT_089ef680;
      }
      else if (*(int *)(param_1 + 0x84) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x70) = 1;
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
    }
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(undefined2 *)(param_1 + 0x80) = 2;
    if (0.0 <= *(float *)(param_1 + 0x48)) {
      *(float *)(param_1 + 0x48) = -*(float *)(param_1 + 0x48);
    }
  }
  return;
}

