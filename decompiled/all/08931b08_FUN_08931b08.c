// FUN_08931b08 @ 08931b08 (size 496)

void FUN_08931b08(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
  fVar5 = *(float *)(param_1 + 0x10);
  fVar7 = *(float *)(param_1 + 0x30);
  if (fVar5 < 2.1474836e+09) {
    uVar2 = (uint)fVar5;
  }
  else {
    uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar2 & 0xf) == 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(DAT_08a27a00 + 0x30);
  }
  fVar6 = *(float *)(param_1 + 0x78);
  fVar4 = fVar7 - fVar6;
  *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
  if (fVar4 < 0.0) {
    fVar4 = fVar6 - fVar7;
  }
  if (1.3333334 < fVar4) {
    if (fVar6 < fVar7) {
      *(undefined4 *)(param_1 + 0x48) = 0xbfaaaaab;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0x3faaaaab;
    }
    FUN_08804020(param_1);
    fVar5 = *(float *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x70);
  }
  else {
    *(float *)(param_1 + 0x30) = fVar6;
    *(undefined4 *)(param_1 + 0x48) = 0;
    fVar5 = *(float *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x70);
  }
  if (610.0 < fVar5) {
    *(undefined4 *)(param_1 + 0x30) = 0x44188000;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  else if (fVar5 < 480.0) {
    *(undefined4 *)(param_1 + 0x30) = 0x43f00000;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar3 + 8))) {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    *(float *)(iVar3 + 0x30) = *(float *)(iVar1 + 0x34) + *(float *)(param_1 + 0x48) * DAT_089ef680;
    if (*(char *)(*(int *)(param_1 + 0x70) + 0x26) == '\x03') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      return;
    }
  }
  return;
}

