// FUN_08845a34 @ 08845a34 (size 280)

void FUN_08845a34(int param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = 0;
  sVar3 = *(short *)(param_1 + 0x66) + 0x6000;
  do {
    iVar1 = FUN_0880689c(6,0xc);
    iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))
                      (iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 8));
    if (iVar1 != 0) {
      *(short *)(iVar1 + 0x66) = sVar3;
      uVar4 = *(undefined4 *)(param_1 + 0x3c);
      uVar5 = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(iVar1 + 0x30) = uVar4;
      *(undefined4 *)(iVar1 + 0x34) = uVar5;
      *(undefined1 *)(iVar1 + 0x68) = 6;
      *(undefined1 *)(iVar1 + 0x69) = 0xc;
      *(undefined1 *)(iVar1 + 0x6a) = 1;
      *(char *)(DAT_08a27a00 + 0x358) = *(char *)(DAT_08a27a00 + 0x358) + '\x01';
    }
    sVar3 = sVar3 + 0x1000;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 5);
  FUN_08804544(param_1,0x10070);
  return;
}

