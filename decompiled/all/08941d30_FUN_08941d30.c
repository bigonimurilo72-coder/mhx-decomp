// FUN_08941d30 @ 08941d30 (size 908)

void FUN_08941d30(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [12];
  
  cVar4 = *(char *)(param_1 + 0x7c);
  if ((cVar4 != '\x06') && (cVar4 != '\x05')) {
    fVar6 = *(float *)(param_1 + 0x2c);
    fVar8 = *(float *)(DAT_08a27a00 + 0x2c);
    fVar7 = fVar8 - fVar6;
    if (fVar7 < 0.0) {
      fVar7 = fVar6 - fVar8;
    }
    if (fVar7 <= 40.0) {
      if (fVar8 < fVar6) {
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(undefined1 *)(param_1 + 0x7c) = 5;
          *(undefined1 *)(param_1 + 0x7d) = 0;
          return;
        }
      }
      else if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined1 *)(param_1 + 0x7c) = 5;
        *(undefined1 *)(param_1 + 0x7d) = 0;
        return;
      }
    }
    if (cVar4 == '\x01') {
      cVar4 = *(char *)(param_1 + 0x7c);
    }
    else if (cVar4 == '\x02') {
      cVar4 = *(char *)(param_1 + 0x7c);
    }
    else {
      sVar1 = *(short *)(param_1 + 0x66);
      if (fVar8 < fVar6) {
        if (sVar1 == 0x4000) {
          *(undefined1 *)(param_1 + 0x7c) = 6;
          *(undefined1 *)(param_1 + 0x7d) = 0;
          return;
        }
        uVar5 = *(ushort *)(param_1 + 0x14e);
      }
      else {
        if (sVar1 == -0x4000) {
          *(undefined1 *)(param_1 + 0x7c) = 6;
          *(undefined1 *)(param_1 + 0x7d) = 0;
          return;
        }
        uVar5 = *(ushort *)(param_1 + 0x14e);
      }
      if ((uVar5 & 4) != 0) {
        *(undefined1 *)(param_1 + 0x7c) = 1;
        *(undefined1 *)(param_1 + 0x7d) = 0;
        return;
      }
      if (sVar1 == 0x4000) {
        local_40 = fVar6 + 50.0;
      }
      else {
        local_40 = fVar6 - 50.0;
      }
      local_38 = 0;
      local_3c = *(float *)(param_1 + 0x30) + 5.0;
      local_34 = 0;
      local_2c = 0;
      local_30 = 0xc1200000;
      iVar2 = FUN_0880d2fc(param_1,&local_40,&local_34,0xffffffff,0x10000,auStack_28,0,0);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x7c) = 2;
        *(undefined1 *)(param_1 + 0x7d) = 0;
        return;
      }
      cVar4 = *(char *)(param_1 + 0x7c);
    }
    if ((cVar4 != '\x01') && (cVar4 != '\x02')) {
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 1) == 0) {
        fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar6;
      }
      else {
        fVar6 = *(float *)(param_1 + 0x10) + 2.0;
        *(float *)(param_1 + 0x10) = fVar6;
      }
      if (fVar6 < 2.1474836e+09) {
        uVar3 = (uint)fVar6;
      }
      else {
        uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3c < uVar3) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        fVar6 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
        if (fVar6 < 0.0) {
          fVar6 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
        }
        if (fVar6 <= 60.0) {
          *(undefined1 *)(param_1 + 0x7c) = 3;
          *(undefined1 *)(param_1 + 0x7d) = 0;
          return;
        }
        *(undefined1 *)(param_1 + 0x7c) = 4;
        *(undefined1 *)(param_1 + 0x7d) = 0;
      }
    }
  }
  return;
}

