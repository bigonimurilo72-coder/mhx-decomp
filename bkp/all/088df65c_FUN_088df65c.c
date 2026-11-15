// FUN_088df65c @ 088df65c (size 672)

void FUN_088df65c(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  iVar3 = *(int *)(param_1 + 0x78);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x74) != 0)) {
    local_30 = *(float *)(iVar3 + 0x2c);
    local_2c = *(float *)(iVar3 + 0x30);
    local_28 = *(float *)(iVar3 + 0x34);
    local_24 = *(float *)(param_1 + 0x2c) - local_30;
    local_20 = *(float *)(param_1 + 0x30) - local_2c;
    local_1c = 0.0;
    fVar4 = (float)FUN_089261a8(&local_24);
    if (9.0 < fVar4) {
      FUN_08926070(&local_24,&local_24);
      local_24 = local_24 * 9.0;
      local_1c = local_1c * 9.0;
      local_20 = local_20 * 9.0;
      *(float *)(param_1 + 0x2c) = local_30 + local_24;
      *(float *)(param_1 + 0x30) = local_2c + local_20;
      *(float *)(param_1 + 0x34) = local_28 + local_1c + -0.5;
    }
  }
  uVar1 = FUN_08805448(&local_30,param_1 + 0x2c);
  *(undefined2 *)(param_1 + 100) = uVar1;
  if (*(short *)(param_1 + 0x80) == 0) {
    if ((*(int *)(param_1 + 0x74) != 0) && (*(char *)(*(int *)(param_1 + 0x74) + 0x25) == '\x02')) {
      *(undefined2 *)(param_1 + 0x80) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  else {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 < 0x69) {
      *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
    }
    else {
      fVar4 = *(float *)(param_1 + 0x14);
      if (fVar4 < 2.1474836e+09) {
        uVar2 = (uint)fVar4;
      }
      else {
        uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar2 < 0x5a) {
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(short *)(param_1 + 0x62) =
               (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 364.0);
        }
        else {
          *(short *)(param_1 + 0x62) =
               (short)(int)((float)*(ushort *)(param_1 + 0x62) - DAT_089ef680 * 364.0);
        }
        *(float *)(param_1 + 0x14) = fVar4 + DAT_089ef680;
      }
      else {
        *(undefined2 *)(param_1 + 0x80) = 0;
        *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + -0x8000;
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(undefined2 *)(param_1 + 0x62) = 0;
        }
        else {
          *(undefined2 *)(param_1 + 0x62) = 0x8000;
        }
      }
    }
  }
  return;
}

