// FUN_08869b68 @ 08869b68 (size 392)

void FUN_08869b68(int param_1)

{
  byte bVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  
  fVar8 = *(float *)(param_1 + 0x14);
  if (fVar8 < 2.1474836e+09) {
    iVar3 = (int)fVar8;
  }
  else {
    iVar3 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
  }
  fVar8 = fVar8 + DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar8;
  if (fVar8 < 2.1474836e+09) {
    uVar5 = (uint)fVar8;
  }
  else {
    uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar5 % 0xc == 0) {
    if (fVar8 < 2.1474836e+09) {
      iVar6 = (int)fVar8;
    }
    else {
      iVar6 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar6 != iVar3) {
      FUN_08804544(param_1,0x10030);
    }
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  iVar3 = (uint)bVar1 * 8;
  iVar6 = param_1 + *(short *)(&DAT_089b1508 + iVar3);
  pcVar4 = (code *)(&PTR_FUN_089b150c)[(uint)bVar1 * 2];
  if (*(short *)(&DAT_089b150a + iVar3) != 0) {
    psVar2 = (short *)(*(int *)(pcVar4 + iVar6) + *(short *)(&DAT_089b150a + iVar3) * 8);
    iVar6 = iVar6 + *psVar2;
    pcVar4 = *(code **)(psVar2 + 2);
  }
  (*pcVar4)(iVar6);
  FUN_08807100(param_1);
  uVar7 = FUN_088044dc(param_1);
  iVar3 = FUN_088041e8(uVar7,param_1);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

