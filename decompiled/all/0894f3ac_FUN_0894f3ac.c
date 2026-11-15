// FUN_0894f3ac @ 0894f3ac (size 548)

void FUN_0894f3ac(int param_1)

{
  short sVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  
  if (*(char *)(param_1 + 0x6b) == '\0') {
    fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar2 = (int)fVar8 == 1;
    }
    else {
      bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x7fffffff;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar4 = FUN_088052c8(0x140);
      iVar6 = 0;
      if (iVar4 != 0) {
        FUN_088074ac(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cee28;
        iVar6 = iVar4;
      }
      if (iVar6 != 0) {
        *(undefined1 *)(iVar6 + 0x6b) = 1;
        *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(param_1 + 0x74);
        *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(param_1 + 0x78);
        *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
      }
      uVar5 = FUN_08922efc(&DAT_08a27878);
      if ((uVar5 & 1) != 0) {
        iVar4 = FUN_088052c8(0x140);
        iVar6 = 0;
        if (iVar4 != 0) {
          FUN_088074ac(iVar4);
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cee28;
          iVar6 = iVar4;
        }
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0x6b) = 2;
          *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(param_1 + 0x74);
          *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(param_1 + 0x78);
          *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
        }
      }
    }
  }
  else {
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_08804040(param_1);
    sVar1 = *(short *)(param_1 + 0x60);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    *(ushort *)(param_1 + 0x60) = sVar1 + (uVar3 & 0xff);
    sVar1 = *(short *)(param_1 + 0x62);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    *(ushort *)(param_1 + 0x62) = sVar1 + (uVar3 & 0xff);
    sVar1 = *(short *)(param_1 + 100);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    *(ushort *)(param_1 + 100) = sVar1 + (uVar3 & 0xff);
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x78) - 5.0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    uVar7 = FUN_088044dc(param_1);
    iVar6 = FUN_088041e8(uVar7,param_1);
    if (iVar6 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

