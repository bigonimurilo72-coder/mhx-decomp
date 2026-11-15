// FUN_08959004 @ 08959004 (size 660)

void FUN_08959004(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  
  uVar4 = FUN_088044dc();
  iVar1 = FUN_088041e8(uVar4,param_1);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x24) == '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x43340000;
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0xef < uVar3) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 1) == 0) {
        iVar2 = FUN_08805638(0x360);
        iVar1 = 0;
        if (iVar2 != 0) {
          FUN_0880cd58(iVar2);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar2 + 800) = 0;
          *(undefined4 *)(iVar2 + 0x324) = 0;
          *(undefined4 *)(iVar2 + 0x328) = 0;
          *(undefined4 *)(iVar2 + 0x32c) = 0;
          *(undefined4 *)(iVar2 + 0x330) = 0;
          *(undefined1 *)(iVar2 + 0x358) = 0;
          *(undefined1 *)(iVar2 + 0x359) = 0;
          uVar3 = 0;
          iVar1 = iVar2;
          do {
            *(undefined4 *)(iVar1 + 0x334) = 0;
            uVar3 = uVar3 + 1;
            iVar1 = iVar1 + 4;
          } while (uVar3 < 8);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cc8e8;
          iVar1 = iVar2;
        }
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0x68) = 4;
          *(undefined1 *)(iVar1 + 0x69) = 0x25;
          *(undefined1 *)(iVar1 + 0x6a) = 0;
          *(undefined1 *)(iVar1 + 0x6b) = 0;
          uVar4 = *(undefined4 *)(param_1 + 0x30);
          uVar6 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar1 + 0x30) = uVar4;
          *(undefined4 *)(iVar1 + 0x34) = uVar6;
        }
      }
      else {
        iVar2 = FUN_08805638(0x360);
        iVar1 = 0;
        if (iVar2 != 0) {
          FUN_0880cd58(iVar2);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar2 + 800) = 0;
          *(undefined4 *)(iVar2 + 0x324) = 0;
          *(undefined4 *)(iVar2 + 0x328) = 0;
          *(undefined4 *)(iVar2 + 0x32c) = 0;
          *(undefined4 *)(iVar2 + 0x330) = 0;
          *(undefined1 *)(iVar2 + 0x358) = 0;
          *(undefined1 *)(iVar2 + 0x359) = 0;
          uVar3 = 0;
          iVar1 = iVar2;
          do {
            *(undefined4 *)(iVar1 + 0x334) = 0;
            uVar3 = uVar3 + 1;
            iVar1 = iVar1 + 4;
          } while (uVar3 < 8);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cc1e8;
          iVar1 = iVar2;
        }
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0x68) = 4;
          *(undefined1 *)(iVar1 + 0x69) = 10;
          *(undefined1 *)(iVar1 + 0x6a) = 0;
          *(undefined1 *)(iVar1 + 0x6b) = 0;
          uVar4 = *(undefined4 *)(param_1 + 0x30);
          uVar6 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar1 + 0x30) = uVar4;
          *(undefined4 *)(iVar1 + 0x34) = uVar6;
        }
      }
    }
  }
  else if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

