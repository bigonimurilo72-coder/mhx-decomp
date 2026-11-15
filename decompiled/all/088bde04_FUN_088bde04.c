// FUN_088bde04 @ 088bde04 (size 616)

void FUN_088bde04(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar1 + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(iVar1 + 0x6c);
    iVar1 = FUN_08963d88(*(undefined4 *)(iVar1 + 0xc4),6);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
    uVar4 = FUN_08996708(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x44));
    fVar5 = (float)FUN_08988358(uVar4,-*(float *)(*(int *)(param_1 + 0x70) + 0x48));
    fVar7 = *(float *)(*(int *)(param_1 + 0x70) + 0x44);
    fVar6 = *(float *)(*(int *)(param_1 + 0x70) + 0x48);
    if (fVar7 < 0.0) {
      fVar7 = -fVar7;
    }
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    uVar8 = FUN_08992534(*(float *)(param_1 + 0x78) + fVar7 * 0.5 + fVar6 * 0.5);
    uVar8 = FUN_08992930((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),DAT_089b3190,DAT_089b3194);
    fVar6 = (float)FUN_089931c4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if ((3.1415927 - fVar5 < fVar6) &&
            (fVar5 = fVar6 * 0.1 + (3.1415927 - fVar5) * 0.9, fVar6 = 3.1415927, fVar5 <= 3.1415927)
            ) {
      fVar6 = fVar5;
    }
    uVar2 = (int)(fVar6 * 10435.0 * DAT_089ef680) & 0xffff;
    uVar3 = 0xd000;
    if (0xfff < uVar2) {
      uVar3 = uVar2 + 0xc000 & 0xffff;
    }
    *(float *)(param_1 + 0x78) = fVar6;
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x80);
    FUN_089267d8(uVar4);
    FUN_08927d68(uVar4,uVar4,(short)((int)uVar3 >> 4));
    FUN_08927dc0(uVar4,uVar4,(short)((int)(uint)*(ushort *)(*(int *)(param_1 + 0x70) + 0x62) >> 4));
  }
  return;
}

