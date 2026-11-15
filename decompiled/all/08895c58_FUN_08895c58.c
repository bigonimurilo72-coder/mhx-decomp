// FUN_08895c58 @ 08895c58 (size 532)

void FUN_08895c58(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar2 = FUN_088078bc();
  *(undefined1 *)(param_1 + 0x31c) = 2;
  if ((uVar2 & 0x1000) != 0) {
    *(undefined4 *)(param_1 + 0x8c) = 1;
    FUN_08804544(param_1,0x3003c);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
    iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
    iVar4 = FUN_08805638(0x360);
    iVar5 = 0;
    if (iVar4 != 0) {
      FUN_0880cd58(iVar4);
      *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar4 + 800) = 0;
      *(undefined4 *)(iVar4 + 0x324) = 0;
      *(undefined4 *)(iVar4 + 0x328) = 0;
      *(undefined4 *)(iVar4 + 0x32c) = 0;
      *(undefined4 *)(iVar4 + 0x330) = 0;
      *(undefined1 *)(iVar4 + 0x358) = 0;
      *(undefined1 *)(iVar4 + 0x359) = 0;
      uVar6 = 0;
      iVar5 = iVar4;
      do {
        *(undefined4 *)(iVar5 + 0x334) = 0;
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar6 < 8);
      *(undefined **)(iVar4 + 0xb0) = &DAT_089cceb0;
      iVar5 = iVar4;
    }
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
      uVar7 = *(undefined4 *)(iVar3 + 0x34);
      *(undefined4 *)(iVar5 + 0x34) = 0;
      *(undefined4 *)(iVar5 + 0x30) = uVar7;
      *(undefined2 *)(iVar5 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    }
  }
  if ((uVar2 & 1) != 0) {
    FUN_08804544(param_1,0x3003f);
  }
  if ((uVar2 & 0x100) == 0) {
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  else {
    local_2c = *(undefined4 *)(param_1 + 0x30);
    local_28 = *(undefined4 *)(param_1 + 0x34);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_30 = *(float *)(param_1 + 0x2c) + 20.0;
    }
    else {
      local_30 = *(float *)(param_1 + 0x2c) - 20.0;
    }
    FUN_0894dd34(0x35,&local_30,*(short *)(param_1 + 0x66));
    FUN_08804544(param_1,0x10024);
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x3f800000;
    DAT_08a27918 = 0x41200000;
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x31c) = 8;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08893224(param_1);
  FUN_08807100(param_1);
  return;
}

