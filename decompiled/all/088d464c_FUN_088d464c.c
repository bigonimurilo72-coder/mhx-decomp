// FUN_088d464c @ 088d464c (size 852)

void FUN_088d464c(int param_1)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  cVar6 = *(char *)(param_1 + 0x26);
  if (cVar6 == '\n') {
    FUN_088d05e8(param_1);
    return;
  }
  if (cVar6 == '\x02') {
    fVar9 = *(float *)(param_1 + 0x10);
    if (fVar9 < 2.1474836e+09) {
      iVar4 = (int)fVar9;
    }
    else {
      iVar4 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar4 != 0) {
      fVar9 = fVar9 - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
    }
    if (fVar9 < 2.1474836e+09) {
      bVar2 = (int)fVar9 == 0;
    }
    else {
      bVar2 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar2) {
      return;
    }
    *(undefined1 *)(param_1 + 0x26) = 10;
    return;
  }
  if (cVar6 != '\x01') {
    if (cVar6 != '\0') {
      return;
    }
    if ((*(float *)(param_1 + 0x2c) <= DAT_08a27880) || (*(short *)(param_1 + 0x66) != -0x4000)) {
      if ((DAT_08a27880 <= *(float *)(param_1 + 0x2c)) || (*(short *)(param_1 + 0x66) != 0x4000))
      goto LAB_088d4728;
      uVar1 = *(ushort *)(param_1 + 0x314);
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x314);
    }
    bVar3 = FUN_08922efc(&DAT_08a27878);
    if ((bVar3 & 0xf) < (byte)(&DAT_089b3c40)[(uint)DAT_08a27852 * 2 + (uint)(uVar1 < 9)]) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
LAB_088d4728:
    *(undefined1 *)(param_1 + 0x26) = 10;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar4 = FUN_08805638(0x360);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    FUN_0880cd58(iVar4);
    *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
    *(undefined4 *)(iVar4 + 800) = 0;
    *(undefined4 *)(iVar4 + 0x324) = 0;
    *(undefined4 *)(iVar4 + 0x328) = 0;
    *(undefined4 *)(iVar4 + 0x32c) = 0;
    *(undefined4 *)(iVar4 + 0x330) = 0;
    *(undefined1 *)(iVar4 + 0x358) = 0;
    *(undefined1 *)(iVar4 + 0x359) = 0;
    uVar5 = 0;
    iVar7 = iVar4;
    do {
      *(undefined4 *)(iVar7 + 0x334) = 0;
      uVar5 = uVar5 + 1;
      iVar7 = iVar7 + 4;
    } while (uVar5 < 8);
    *(undefined **)(iVar4 + 0xb0) = &DAT_089cd990;
  }
  if (iVar4 == 0) {
    cVar6 = *(char *)(param_1 + 0x26);
    goto LAB_088d48dc;
  }
  iVar7 = *(int *)(param_1 + 0xa0);
  if (iVar7 == 0) {
    iVar7 = *(int *)(iVar4 + 0xb0);
LAB_088d48c0:
    (**(code **)(iVar7 + 0xc))(iVar4 + *(short *)(iVar7 + 8),3);
  }
  else {
    if (*(int *)(param_1 + 0xa4) != *(int *)(iVar7 + 8)) {
      iVar7 = *(int *)(iVar4 + 0xb0);
      goto LAB_088d48c0;
    }
    iVar7 = FUN_08963d88(*(undefined4 *)(iVar7 + 0xc4),0x14);
    local_20 = *(undefined4 *)(iVar7 + 0x30);
    local_1c = *(undefined4 *)(iVar7 + 0x34);
    local_18 = *(undefined4 *)(iVar7 + 0x38);
    iVar7 = FUN_0894d068(0x91,&local_20,*(undefined2 *)(param_1 + 0x66));
    if (iVar7 != 0) {
      *(undefined4 *)(*(int *)(iVar7 + 0xcc) + 0x1c) = 0x42070000;
    }
    *(int *)(iVar4 + 0xa8) = param_1;
    uVar8 = *(undefined4 *)(param_1 + 8);
    *(undefined1 *)(iVar4 + 0x6b) = 0;
    *(undefined4 *)(iVar4 + 0xac) = uVar8;
    *(undefined4 *)(iVar4 + 0x2c) = local_20;
    *(undefined4 *)(iVar4 + 0x30) = local_1c;
    *(undefined4 *)(iVar4 + 0x34) = local_18;
    *(undefined2 *)(iVar4 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    FUN_08804544(param_1,0x300f7);
    uVar5 = FUN_08922efc(&DAT_08a27878);
    if ((uVar5 & 1) == 0) {
      FUN_08804544(param_1,0x300ee);
    }
    else {
      FUN_08804544(param_1,0x300ed);
    }
    *(undefined4 *)(param_1 + 0x10) = 0x41800000;
  }
  cVar6 = *(char *)(param_1 + 0x26);
LAB_088d48dc:
  *(char *)(param_1 + 0x26) = cVar6 + '\x01';
  return;
}

