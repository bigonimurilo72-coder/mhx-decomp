// FUN_0893ab54 @ 0893ab54 (size 676)

void FUN_0893ab54(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  code *pcVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar3 = *(int *)(param_1 + 0x78);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar3 + 8))) {
    *(undefined2 *)(iVar3 + 0x314) = 0xff;
  }
  iVar4 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089bb6a4 + iVar4);
  pcVar6 = (code *)(&PTR_FUN_089bb6a8)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bb6a6 + iVar4) != 0) {
    psVar5 = (short *)(*(int *)(pcVar6 + iVar3) + *(short *)(&DAT_089bb6a6 + iVar4) * 8);
    iVar3 = iVar3 + *psVar5;
    pcVar6 = *(code **)(psVar5 + 2);
  }
  (*pcVar6)(iVar3);
  FUN_08807100(param_1);
  FUN_0880b4b4(param_1);
  fVar11 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)(DAT_08a27a00 + 0x154);
  fVar12 = *(float *)(DAT_08a27a00 + 0x2c);
  if (fVar11 - 20.0 <= fVar12 + fVar8) {
    if (fVar11 + 20.0 < fVar12 - fVar8) {
      puVar1 = *(undefined4 **)(param_1 + 0x20);
      goto LAB_0893accc;
    }
    fVar13 = *(float *)(DAT_08a27a00 + 0x30);
    if ((*(float *)(&DAT_089bb678 + (uint)*(byte *)(param_1 + 0x6b) * 4) <= fVar13) &&
       (*(float *)(param_1 + 0x30) < fVar13 + *(float *)(DAT_08a27a00 + 0x158) * 0.5)) {
      if ((*(float *)(param_1 + 0x30) + 15.0) - 5.0 <= fVar13) {
        puVar1 = *(undefined4 **)(param_1 + 0x20);
        goto LAB_0893accc;
      }
      if (fVar12 <= fVar11) {
        *(float *)(DAT_08a27a00 + 0x2c) = (fVar11 - 20.0) - fVar8;
      }
      else {
        *(float *)(DAT_08a27a00 + 0x2c) = fVar11 + 20.0 + fVar8;
      }
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x20);
LAB_0893accc:
  uVar9 = *puVar1;
  uVar7 = puVar1[1];
  uVar10 = puVar1[2];
  fVar8 = (float)FUN_08804538();
  fVar8 = fVar8 + 70.0;
  local_24 = 0x3f800000;
  local_30 = uVar9;
  local_2c = uVar7;
  local_28 = uVar10;
  FUN_08926644(&local_20,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_30);
  uVar2 = 0;
  if (fVar8 + local_20 < 0.0) {
    uVar2 = 0x10;
  }
  if (fVar8 + local_1c < 0.0) {
    uVar2 = uVar2 | 0x20;
  }
  if (fVar8 + local_18 < 0.0) {
    uVar2 = uVar2 | 0x40;
  }
  if (fVar8 + local_14 < 0.0) {
    uVar2 = uVar2 | 0x80;
  }
  if (uVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

