// FUN_088dec80 @ 088dec80 (size 892)

void FUN_088dec80(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar1 = *(int *)(param_1 + 0x74);
  local_34 = *(float *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x70);
    if (iVar2 == 0) {
      iVar1 = *(int *)(param_1 + 0x7c);
      goto LAB_088dee48;
    }
    if (iVar1 == iVar2) {
      fVar4 = *(float *)(iVar2 + 0x2c);
      fVar7 = *(float *)(iVar2 + 0x30);
      fVar6 = *(float *)(iVar2 + 0x34);
      local_34 = local_34 - fVar4;
      local_30 = *(float *)(param_1 + 0x30) - fVar7;
      local_2c = 0.0;
      fVar5 = (float)FUN_089261a8(&local_34);
      if (fVar5 <= 8.0) {
        return;
      }
      FUN_08926070(&local_34,&local_34);
      local_34 = fVar4 + local_34 * 8.0;
      *(float *)(param_1 + 0x2c) = local_34;
      *(float *)(param_1 + 0x30) = fVar7 + local_30 * 8.0;
      *(float *)(param_1 + 0x34) = fVar6 + local_2c * 8.0 + -4.0;
    }
    else {
      fVar6 = *(float *)(iVar1 + 0x2c);
      fVar4 = *(float *)(iVar1 + 0x30);
      fVar7 = *(float *)(iVar1 + 0x34);
      local_34 = local_34 - fVar6;
      local_30 = *(float *)(param_1 + 0x30) - fVar4;
      local_2c = 0.0;
      fVar5 = (float)FUN_089261a8(&local_34);
      if (fVar5 <= 14.0) {
        return;
      }
      FUN_08926070(&local_34,&local_34);
      local_34 = fVar6 + local_34 * 14.0;
      *(float *)(param_1 + 0x2c) = local_34;
      *(float *)(param_1 + 0x30) = fVar4 + local_30 * 14.0;
      *(float *)(param_1 + 0x34) = fVar7 + local_2c * 14.0 + -0.5;
    }
  }
  iVar1 = *(int *)(param_1 + 0x7c);
LAB_088dee48:
  *(float *)(iVar1 + 0x2c) = local_34;
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34) = 0;
  if (*(short *)(param_1 + 0x84) == 0) {
    if ((*(int *)(param_1 + 0x70) != 0) && (*(char *)(*(int *)(param_1 + 0x70) + 0x25) == '\x02')) {
      *(undefined2 *)(param_1 + 0x84) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  else {
    fVar5 = *(float *)(param_1 + 0x10);
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < *(int *)(param_1 + 0x80) * 0xf + 0xfU) {
      *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
    }
    else {
      fVar5 = *(float *)(param_1 + 0x14);
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar3 < 0x5a) {
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(short *)(param_1 + 0x62) =
               (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 364.0);
        }
        else {
          *(short *)(param_1 + 0x62) =
               (short)(int)((float)*(ushort *)(param_1 + 0x62) - DAT_089ef680 * 364.0);
        }
        *(float *)(param_1 + 0x14) = fVar5 + DAT_089ef680;
      }
      else {
        *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + -0x8000;
        *(undefined2 *)(param_1 + 0x84) = 0;
        *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      }
    }
  }
  return;
}

