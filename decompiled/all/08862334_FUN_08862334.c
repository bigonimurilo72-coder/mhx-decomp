// FUN_08862334 @ 08862334 (size 700)

void FUN_08862334(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar2 = FUN_088058ac();
  *(undefined2 *)(param_1 + 0x66) = uVar2;
  if (*(short *)(param_1 + 0x62) == *(short *)(param_1 + 0x66)) {
    bVar1 = *(byte *)(param_1 + 0x26);
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else if (1 < bVar1) {
      if (2 < bVar1) {
        return;
      }
      FUN_0880701c(param_1,6,1,0x10);
      iVar3 = FUN_08805638(0x360);
      iVar6 = 0;
      if (iVar3 != 0) {
        FUN_0880cd58(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar5 = 0;
        iVar6 = iVar3;
        do {
          *(undefined4 *)(iVar6 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cc170;
        iVar6 = iVar3;
      }
      *(int *)(param_1 + 0x74) = iVar6;
      if (iVar6 != 0) {
        iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
        *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x2c) = *(undefined4 *)(iVar6 + 0x30);
        *(float *)(*(int *)(param_1 + 0x74) + 0x30) = *(float *)(iVar6 + 0x34) - 10.0;
        *(undefined2 *)(*(int *)(param_1 + 0x74) + 0x66) = *(undefined2 *)(param_1 + 0x66);
        iVar6 = DAT_08a27a00;
        local_30 = *(undefined4 *)(param_1 + 0x2c);
        local_2c = *(float *)(param_1 + 0x30) + 25.0;
        local_28 = *(undefined4 *)(param_1 + 0x34);
        local_24 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
        uVar8 = FUN_08992534(*(undefined4 *)(DAT_08a27a00 + 0x30));
        uVar8 = FUN_089928c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),DAT_089b1238,DAT_089b123c);
        local_20 = FUN_089931c4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        local_1c = *(undefined4 *)(iVar6 + 0x34);
        uVar4 = FUN_08805448(&local_30,&local_24);
        FUN_08926514(0x3fc00000,uVar4,*(int *)(param_1 + 0x74) + 0x44);
        *(int *)(*(int *)(param_1 + 0x74) + 0x70) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x78) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x74) + 8);
      }
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3b < uVar5) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else {
    FUN_0880701c(param_1,0x15,1,0x10);
    *(undefined1 *)(param_1 + 0x25) = 3;
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  }
  return;
}

