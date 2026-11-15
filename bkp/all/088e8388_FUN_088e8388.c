// FUN_088e8388 @ 088e8388 (size 452)

void FUN_088e8388(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = FUN_088078bc();
  if ((uVar2 & 0x8000) == 0) {
LAB_088e8410:
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  else {
    uVar2 = FUN_08821578(&DAT_08a27828);
    if ((uVar2 & 4) == 0) {
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
      uVar4 = FUN_0894eac0(uVar3,param_1,0xf,*(undefined2 *)(param_1 + 0x66),0x4f);
      *(undefined4 *)(param_1 + 0x80) = uVar4;
      uVar3 = FUN_0894eac0(uVar3,param_1,0x10,*(undefined2 *)(param_1 + 0x66),0x4f);
      *(undefined4 *)(param_1 + 0x84) = uVar3;
      *(undefined4 *)(param_1 + 0x90) = 1;
      goto LAB_088e8410;
    }
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  if (cVar1 != '\0') {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 0xf) < 8) {
      FUN_088e699c(param_1);
      iVar5 = *(int *)(param_1 + 0x90);
      goto LAB_088e8458;
    }
    FUN_088e8784(param_1,4);
  }
  iVar5 = *(int *)(param_1 + 0x90);
LAB_088e8458:
  if (iVar5 != 0) {
    fVar7 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    fVar6 = *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x14) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar2 = (uint)fVar7;
    }
    else {
      uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (99 < uVar2) {
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    if (fVar6 < 2.1474836e+09) {
      uVar2 = (uint)fVar6;
    }
    else {
      uVar2 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (0x13 < uVar2) {
      FUN_0880462c(param_1,0x1004e,param_1 + 0x2c);
      fVar6 = 0.0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(float *)(param_1 + 0x10) = fVar6 + DAT_089ef680;
  }
  return;
}

