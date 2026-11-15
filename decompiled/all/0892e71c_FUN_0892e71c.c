// FUN_0892e71c @ 0892e71c (size 304)

void FUN_0892e71c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  DAT_08a27910 = 0;
  DAT_08a27914 = 0x40000000;
  DAT_08a27918 = 0x40c00000;
  FUN_08804544(param_1,0x10049);
  uVar3 = 0;
  do {
    iVar1 = FUN_0880abc0(0x380);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce460;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 3;
      *(undefined1 *)(iVar2 + 0x69) = 5;
      *(char *)(iVar2 + 0x6b) = (char)uVar3;
      *(char *)(iVar2 + 0x6a) = (char)(uVar3 % 3) + '\x01';
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar2 + 0x30) = uVar4;
      *(undefined4 *)(iVar2 + 0x34) = uVar5;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

