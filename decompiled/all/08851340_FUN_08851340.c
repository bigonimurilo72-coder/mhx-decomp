// FUN_08851340 @ 08851340 (size 884)

void FUN_08851340(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  FUN_088041b4();
  local_30 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
  local_2c = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
  local_28 = 0;
  FUN_0880dc3c(0x40a00000,-local_30,0,0,param_1,param_1 + 0x2c4,&local_30);
  iVar3 = FUN_0880bd48(param_1);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar3 = FUN_088041e8(0x41200000,param_1);
  fVar6 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x70);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  if (0.0 <= *(float *)(param_1 + 0x44)) {
    if (160.0 <= fVar6) {
      *(undefined1 *)(param_1 + 0x24) = 4;
    }
  }
  else if (fVar6 <= -160.0) {
    *(undefined1 *)(param_1 + 0x24) = 4;
  }
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  if (*(short *)(param_1 + 0x14e) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 4;
  }
  fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar6;
  if (fVar6 < 2.1474836e+09) {
    uVar5 = (uint)fVar6;
  }
  else {
    uVar5 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
  }
  if (0x14 < uVar5) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar5 = 0x10;
    fVar7 = *(float *)(DAT_08a27a00 + 0x44);
    fVar6 = *(float *)(DAT_08a27a00 + 0x48);
    if (fVar7 != 0.0) {
      if (fVar7 < 0.0) {
        fVar7 = -fVar7;
      }
      fVar7 = fVar7 * 2.0;
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (int)fVar7 + 0x10;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000010;
      }
    }
    if (fVar6 != 0.0) {
      if (fVar6 < 0.0) {
        fVar6 = -fVar6;
      }
      fVar6 = fVar6 * 2.0;
      if (fVar6 < 2.1474836e+09) {
        iVar3 = (int)fVar6;
      }
      else {
        iVar3 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
      }
      uVar5 = uVar5 + iVar3;
    }
    uVar4 = FUN_08922efc(&DAT_08a27878);
    sVar2 = (short)(uVar4 % uVar5);
    uVar5 = FUN_08922efc(&DAT_08a27878);
    if ((uVar5 & 1) == 0) {
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + sVar2 * -0xb6;
      uVar1 = *(undefined2 *)(param_1 + 100);
    }
    else {
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + sVar2 * 0xb6;
      uVar1 = *(undefined2 *)(param_1 + 100);
    }
    FUN_08926514(0x3f800000,uVar1,param_1 + 0x44);
    FUN_08926514(0x3c888889,*(undefined2 *)(param_1 + 100),param_1 + 0x50);
    FUN_08926514(0x40a00000,*(undefined2 *)(param_1 + 100),&local_30);
    *(float *)(param_1 + 0x2cc) = local_30;
    *(float *)(param_1 + 0x2d0) = local_2c;
    *(undefined4 *)(param_1 + 0x2d4) = local_28;
  }
  return;
}

