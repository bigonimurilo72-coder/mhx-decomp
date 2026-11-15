// FUN_088c46f0 @ 088c46f0 (size 764)

void FUN_088c46f0(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  
  iVar4 = *(int *)(param_1 + 0x70);
  if ((iVar4 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar4 + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(iVar4 + 0x6c);
    iVar4 = FUN_08963d88(*(undefined4 *)(iVar4 + 0xc4),6);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
    iVar5 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar4 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar4 + 0x38);
    if ((*(char *)(iVar5 + 0x24) == '\x02') && (1 < *(byte *)(iVar5 + 0x25))) {
      iVar4 = *(int *)(param_1 + 0xc4);
      uVar7 = 0;
      if (*(char *)(param_1 + 0x26) == '\0') {
        iVar5 = 0;
        if (*(short *)(iVar4 + 0x68) != 0) {
          iVar3 = 0;
          do {
            iVar5 = iVar5 + 1;
            *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar3 + 0x30) + 2) = 2;
            iVar4 = *(int *)(param_1 + 0xc4);
            iVar3 = iVar3 + 0x50;
          } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x68));
        }
        FUN_08960350(iVar4,*(undefined4 *)(param_1 + 0xc0));
        iVar4 = *(int *)(param_1 + 0xc4);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      uVar6 = FUN_08996708(*(undefined4 *)(iVar5 + 0x44));
      fVar9 = (float)FUN_08988358(uVar6,-*(float *)(*(int *)(param_1 + 0x70) + 0x48));
      fVar1 = DAT_089ef680;
      fVar11 = *(float *)(*(int *)(param_1 + 0x70) + 0x44);
      iVar4 = *(int *)(param_1 + 0xc4);
      fVar10 = *(float *)(*(int *)(param_1 + 0x70) + 0x48);
      if (fVar11 < 0.0) {
        fVar11 = -fVar11;
      }
      if (fVar10 < 0.0) {
        fVar10 = -fVar10;
      }
      uVar12 = FUN_08992534(*(float *)(param_1 + 0x78) + fVar11 * 0.5 + fVar10 * 0.5);
      uVar12 = FUN_08992930((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),DAT_089b35d0,DAT_089b35d4);
      fVar10 = (float)FUN_089931c4((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
      }
      else if ((3.1415927 - fVar9 < fVar10) &&
              (fVar9 = fVar10 * 0.1 + (3.1415927 - fVar9) * 0.9, fVar10 = 3.1415927,
              fVar9 <= 3.1415927)) {
        fVar10 = fVar9;
      }
      uVar2 = (int)(fVar10 * 10435.0 * fVar1) & 0xffff;
      uVar8 = 0xd000;
      if (0xfff < uVar2) {
        uVar8 = uVar2 + 0xc000 & 0xffff;
      }
      uVar7 = (undefined2)((int)uVar8 >> 4);
      *(float *)(param_1 + 0x78) = fVar10;
    }
    uVar6 = *(undefined4 *)(iVar4 + 0x80);
    FUN_089267d8(uVar6);
    FUN_08927d68(uVar6,uVar6,uVar7);
    FUN_08927dc0(uVar6,uVar6,(short)((int)(uint)*(ushort *)(*(int *)(param_1 + 0x70) + 0x62) >> 4));
  }
  return;
}

