// FUN_0884d4a8 @ 0884d4a8 (size 1012)

void FUN_0884d4a8(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [12];
  
  fVar8 = DAT_089ef680;
  if (*(char *)(param_1 + 0x25) != '\0') {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    local_40 = *(float *)(DAT_08a27a00 + 0x2c);
    local_38 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    local_3c = *(float *)(DAT_08a27a00 + 0x30) + 15.0;
    uVar2 = FUN_08805448(param_1 + 0x2c,&local_40);
    *(undefined2 *)(param_1 + 0x78) = uVar2;
    FUN_08926514(0x40800000,*(undefined2 *)(param_1 + 0x78),param_1 + 0x44);
    FUN_08804060(param_1);
    fVar8 = *(float *)(param_1 + 0x2c) - local_40;
    fVar6 = *(float *)(param_1 + 0x30) - local_3c;
    sVar1 = *(short *)(param_1 + 0x78);
    if (SQRT(fVar8 * fVar8 + fVar6 * fVar6) < 8.0) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
    *(short *)(param_1 + 100) = sVar1 + -0x8000;
    goto LAB_0884d830;
  }
  fVar7 = *(float *)(param_1 + 0x18);
  fVar6 = *(float *)(param_1 + 0x14);
  if (fVar7 < 2.1474836e+09) {
    uVar3 = (uint)fVar7;
  }
  else {
    uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 10) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(float *)(param_1 + 0x18) = fVar7 + fVar8;
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 1;
  }
  if (fVar6 < 2.1474836e+09) {
    uVar3 = (uint)fVar6;
  }
  else {
    uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 8) {
    uVar2 = *(undefined2 *)(param_1 + 0x78);
    *(float *)(param_1 + 0x14) = fVar6 + DAT_089ef680;
  }
  else {
    FUN_0884d89c(param_1);
    uVar2 = *(undefined2 *)(param_1 + 0x78);
  }
  FUN_08926514(0x40800000,uVar2,param_1 + 0x44);
  FUN_08804060(param_1);
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  if (*(short *)(param_1 + 0x14e) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    fVar8 = *(float *)(param_1 + 0x14);
    if (fVar8 < 2.1474836e+09) {
      uVar3 = (uint)fVar8;
    }
    else {
      uVar3 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 8) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    else {
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + DAT_089ef680;
    }
  }
  fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar8;
  uVar3 = 0x1e;
  if (*(int *)(param_1 + 0xa4) != 0) {
    uVar3 = 0x96;
  }
  if (fVar8 < 2.1474836e+09) {
    uVar4 = (uint)fVar8;
  }
  else {
    uVar4 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar4 < uVar3) {
    fVar8 = *(float *)(param_1 + 0x1c);
    if (fVar8 < 2.1474836e+09) {
      uVar3 = (uint)fVar8;
    }
    else {
      uVar3 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0xb < uVar3) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      goto LAB_0884d728;
    }
    sVar1 = *(short *)(param_1 + 0x78);
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 1;
LAB_0884d728:
    *(undefined1 *)(param_1 + 0x31d) = 1;
    iVar5 = *(int *)(param_1 + 0x9c);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 8) == *(int *)(param_1 + 0x98))) {
      *(undefined4 *)(iVar5 + 0xac) = 0;
    }
    FUN_08804544(param_1,0x20052);
    sVar1 = *(short *)(param_1 + 0x78);
  }
  *(short *)(param_1 + 100) = sVar1;
LAB_0884d830:
  FUN_08926514(0x40800000,sVar1,auStack_34);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dc3c(0x40600000,0,0,0,param_1,param_1 + 0x2c4,auStack_34);
  return;
}

