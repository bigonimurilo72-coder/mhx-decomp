// FUN_08879bb4 @ 08879bb4 (size 496)

void FUN_08879bb4(int param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  float fVar6;
  
  if (*(char *)(param_1 + 0x70) != '\0') {
    FUN_088073cc(param_1);
  }
  uVar5 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar5,param_1);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x70) == '\0') {
      bVar4 = *(byte *)(param_1 + 0x25);
    }
    else {
      FUN_0895b2e0(*(undefined4 *)(param_1 + 0xcc),1);
      bVar4 = *(byte *)(param_1 + 0x25);
    }
  }
  else if (*(char *)(param_1 + 0x70) == '\0') {
    bVar4 = *(byte *)(param_1 + 0x25);
  }
  else {
    FUN_0895b2e0(*(undefined4 *)(param_1 + 0xcc),0);
    bVar4 = *(byte *)(param_1 + 0x25);
  }
  if (bVar4 == 0) {
    **(float **)(param_1 + 0xcc) =
         **(float **)(param_1 + 0xcc) + *(float *)(param_1 + 0x78) * DAT_089ef680;
    *(float *)(*(int *)(param_1 + 0xcc) + 4) =
         *(float *)(*(int *)(param_1 + 0xcc) + 4) + *(float *)(param_1 + 0x78) * DAT_089ef680;
    pfVar2 = *(float **)(param_1 + 0xcc);
    if (1.0 < *pfVar2) {
      *pfVar2 = 1.0;
      *(undefined4 *)(*(int *)(param_1 + 0xcc) + 4) = 0x3f800000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      fVar6 = **(float **)(param_1 + 0xcc);
    }
    else {
      fVar6 = *pfVar2;
    }
    *(float *)(param_1 + 0x2c8) = fVar6 * 9.75;
  }
  else if (bVar4 < 2) {
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      uVar3 = (uint)fVar6;
    }
    else {
      uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar6 + DAT_089ef680;
    if (*(ushort *)(param_1 + 0x74) < uVar3) {
      *(byte *)(param_1 + 0x25) = bVar4 + 1;
      FUN_08804544(param_1,0x1004d);
    }
  }
  else if (bVar4 < 3) {
    FUN_08804000(param_1);
    *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    if (*(float *)(param_1 + 0x7c) < *(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x2c)) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

