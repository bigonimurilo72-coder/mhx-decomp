// FUN_088ddb68 @ 088ddb68 (size 1068)

void FUN_088ddb68(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  
  fVar8 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x10);
  if (fVar8 < 2.1474836e+09) {
    uVar5 = (uint)fVar8;
  }
  else {
    uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar5 < 0x14) {
    fVar10 = fVar8 / 20.0;
    fVar9 = *(float *)(param_1 + 0x74) * (1.0 - fVar10);
    fVar11 = *(float *)(param_1 + 0x78) * (1.0 - fVar10);
    *(float *)(param_1 + 0x44) = fVar9;
    *(float *)(param_1 + 0x48) = fVar11;
    *(float *)(param_1 + 0x44) = fVar9 + *(float *)(param_1 + 0x8c) * fVar10;
    *(float *)(param_1 + 0x48) = fVar11 + *(float *)(param_1 + 0x90) * fVar10;
  }
  *(float *)(param_1 + 0x14) = fVar8 + DAT_089ef680;
  if (fVar7 < 2.1474836e+09) {
    uVar5 = (uint)fVar7;
  }
  else {
    uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar5 < 0x82) {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    uVar2 = *(ushort *)(param_1 + 0x14e);
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0x14e);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  }
  if ((uVar2 & 2) != 0) {
    FUN_0880462c(param_1,0x10049,(undefined4 *)(param_1 + 0x2c));
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined1 *)(param_1 + 0x26) = 1;
    iVar4 = FUN_088052c8(0x140);
    iVar6 = 0;
    if (iVar4 != 0) {
      FUN_088074ac(iVar4);
      *(undefined **)(iVar4 + 0xb0) = &DAT_089cee28;
      iVar6 = iVar4;
    }
    *(int *)(param_1 + 0x84) = iVar6;
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + 0x6b) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x70) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x78) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x7c) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    local_34 = *(undefined4 *)(param_1 + 0x2c);
    local_2c = *(undefined4 *)(param_1 + 0x34);
    local_30 = *(float *)(param_1 + 0x30) - 10.5;
    FUN_0894e6a0(param_1,6,&local_34,*(undefined2 *)(param_1 + 0x66),100);
  }
  if (*(char *)(param_1 + 0x26) == '\0') {
    cVar1 = *(char *)(param_1 + 0x26);
  }
  else {
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 < 0x1a4) {
      fVar8 = *(float *)(param_1 + 0x1c);
      *(float *)(param_1 + 0x10) = fVar7 + DAT_089ef680;
    }
    else {
      FUN_088de274(param_1);
      fVar8 = *(float *)(param_1 + 0x1c);
    }
    if (fVar8 < 2.1474836e+09) {
      uVar5 = (uint)fVar8;
    }
    else {
      uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 < 0x14) {
      *(float *)(param_1 + 0x1c) = fVar8 + DAT_089ef680;
    }
    else if (*(int *)(param_1 + 0x84) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x70) = 1;
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    cVar1 = *(char *)(param_1 + 0x26);
  }
  if ((cVar1 != '\0') && (*(byte *)(param_1 + 0x27) < 6)) {
    fVar7 = *(float *)(param_1 + 0x18);
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 < 0x14) {
      *(float *)(param_1 + 0x18) = fVar7 + DAT_089ef680;
    }
    else {
      FUN_0880462c(param_1,0x1005a,param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
  }
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  uVar3 = FUN_08805448(&local_40,param_1 + 0x44);
  *(undefined2 *)(param_1 + 0x60) = uVar3;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + -0x4000;
  }
  else {
    *(short *)(param_1 + 0x60) = -0x4000 - *(short *)(param_1 + 0x60);
  }
  return;
}

