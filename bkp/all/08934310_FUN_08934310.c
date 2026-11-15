// FUN_08934310 @ 08934310 (size 1220)

void FUN_08934310(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  float local_20;
  
  local_30 = *(undefined4 *)(param_1 + 0x2c);
  local_2c = *(undefined4 *)(param_1 + 0x30);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      *(short *)(param_1 + 0x70) = *(short *)(param_1 + 0x70) + 8;
      fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0898c5f4(auStack_24,param_1 + 0x2c,0xc);
        local_20 = local_20 + 8.0;
        uVar3 = FUN_0894d068(0x119,auStack_24,*(undefined2 *)(param_1 + 0x66));
        *(undefined4 *)(param_1 + 0x7c) = uVar3;
        uVar3 = FUN_0894e6a0(param_1,0x7c,&local_30,*(undefined2 *)(param_1 + 0x66),0xf0);
        *(undefined4 *)(param_1 + 0x80) = uVar3;
      }
    }
    else if (bVar1 == 2) {
      *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) + 2.5;
      iVar4 = FUN_08933efc(param_1);
      if (iVar4 != 0) {
        FUN_0883fda8(0x3f000000,DAT_08a27a00);
      }
      *(short *)(param_1 + 0x70) = *(short *)(param_1 + 0x70) + 0x20;
      fVar7 = *(float *)(param_1 + 0x14);
      fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        bVar2 = (int)fVar8 == 0;
      }
      else {
        bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined4 *)(param_1 + 0x10) = 0x43340000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x14) = fVar7 + DAT_089ef680;
      if (4 < uVar5) {
        FUN_08804544(param_1,0x1004b);
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
    else if (bVar1 == 3) {
      iVar4 = FUN_08933efc(param_1);
      if (iVar4 != 0) {
        FUN_0883fda8(0x3f000000,DAT_08a27a00);
      }
      fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
        iVar4 = *(int *)(param_1 + 0x7c);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        if (iVar4 != 0) {
          (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        FUN_08804544(param_1,0x1004c);
        if (*(int *)(param_1 + 0x80) == 0) {
          fVar7 = *(float *)(param_1 + 0x14);
        }
        else {
          FUN_0894e5c4();
          fVar7 = *(float *)(param_1 + 0x14);
        }
      }
      else {
        fVar7 = *(float *)(param_1 + 0x14);
      }
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x14) = fVar7 + DAT_089ef680;
      if (4 < uVar5) {
        FUN_08804544(param_1,0x1004b);
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
    else if (bVar1 == 4) {
      *(short *)(param_1 + 0x70) = *(short *)(param_1 + 0x70) + -0x28;
      fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (!bVar2) {
        sVar6 = *(short *)(param_1 + 0x62);
        goto LAB_08934798;
      }
      *(undefined2 *)(param_1 + 0x70) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x43520000;
    }
    else {
      fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
        FUN_08804544(param_1,0x1004a);
        FUN_0894dd34(0x7b,&local_30,*(undefined2 *)(param_1 + 0x66));
        sVar6 = *(short *)(param_1 + 0x62);
        goto LAB_08934798;
      }
    }
  }
  sVar6 = *(short *)(param_1 + 0x62);
LAB_08934798:
  *(short *)(param_1 + 0x62) = sVar6 + *(short *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x78) != 0) {
    *(short *)(*(int *)(param_1 + 0x78) + 0x70) = *(short *)(param_1 + 0x70);
    *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = *(undefined1 *)(param_1 + 0x26);
  }
  return;
}

