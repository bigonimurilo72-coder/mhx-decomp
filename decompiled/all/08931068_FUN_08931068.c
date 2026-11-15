// FUN_08931068 @ 08931068 (size 780)

void FUN_08931068(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  
  FUN_08806918();
  *(undefined1 *)(param_1 + 0x6c) = 1;
  bVar1 = *(byte *)(param_1 + 0x6b);
  if (*(char *)(param_1 + 0x6a) == '\x04') {
    *(byte *)(param_1 + 0x6b) = bVar1 & 0xf0 | 9;
    bVar1 = *(byte *)(param_1 + 0x6b);
  }
  if ((bVar1 & 8) == 0) {
    *(float *)(param_1 + 0x10) = (float)(byte)((bVar1 & 7) * '\x05');
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    FUN_0880b30c(0x41f00000,0x41f00000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
    FUN_0880b43c(param_1,param_1 + 0x324,0x20,0x20,0x20,0x20);
    if (*(char *)(param_1 + 0x6a) == '\0') {
      FUN_0880b78c(param_1,3);
    }
    iVar3 = FUN_08805638(0x360);
    iVar5 = 0;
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
      uVar4 = 0;
      iVar5 = iVar3;
      do {
        *(undefined4 *)(iVar5 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089ccb18;
      iVar5 = iVar3;
    }
    if (iVar5 != 0) {
      *(undefined1 *)(iVar5 + 0x68) = 4;
      *(undefined1 *)(iVar5 + 0x69) = 0x70;
      *(undefined1 *)(iVar5 + 0x6a) = 0;
      *(undefined1 *)(iVar5 + 0x6b) = 0;
      *(int *)(iVar5 + 0x70) = param_1;
      *(undefined4 *)(iVar5 + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(iVar5 + 0x78) = 0x41700000;
      *(undefined4 *)(iVar5 + 0x7c) = 0;
      *(undefined4 *)(iVar5 + 0x80) = 0;
      *(undefined4 *)(iVar5 + 0x84) = 0;
      *(undefined4 *)(iVar5 + 0x88) = 0x41f00000;
      *(undefined4 *)(iVar5 + 0x8c) = 0;
      *(undefined2 *)(iVar5 + 0x90) = 0x3d;
      *(undefined1 *)(iVar5 + 0x94) = 1;
      *(undefined2 *)(iVar5 + 0x92) = 0;
      *(undefined1 *)(iVar5 + 0x95) = 0x14;
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar5 + 8);
    }
    *(int *)(param_1 + 0x70) = iVar5;
    uVar4 = *(byte *)(param_1 + 0x6b) & 7;
    uVar6 = 1;
    if (1 < uVar4) {
      do {
        iVar3 = FUN_0880abc0(0x380);
        iVar5 = 0;
        if (iVar3 != 0) {
          FUN_0880ad38(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089ce520;
          iVar5 = iVar3;
        }
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + 0x68) = *(undefined1 *)(param_1 + 0x68);
          *(undefined1 *)(iVar5 + 0x69) = *(undefined1 *)(param_1 + 0x69);
          uVar2 = *(undefined1 *)(param_1 + 0x6a);
          *(char *)(iVar5 + 0x6b) = (char)uVar6;
          *(undefined1 *)(iVar5 + 0x6a) = uVar2;
          if (((*(byte *)(param_1 + 0x6b) & 0x80) != 0) && (uVar6 == uVar4 - 1)) {
            *(byte *)(iVar5 + 0x6b) = *(byte *)(iVar5 + 0x6b) | *(byte *)(param_1 + 0x6b) & 0xf0;
          }
          fVar7 = (float)(int)uVar6;
          if ((int)uVar6 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          *(float *)(iVar5 + 0x2c) = *(float *)(param_1 + 0x2c) + fVar7 * 33.0;
          *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(param_1 + 0x30);
          *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar5 + 0x74) = *(undefined4 *)(param_1 + 8);
        }
        uVar6 = uVar6 + 1;
        *(int *)(iVar5 + 0x70) = param_1;
      } while (uVar6 < uVar4);
    }
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

