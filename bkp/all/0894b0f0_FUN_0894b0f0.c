// FUN_0894b0f0 @ 0894b0f0 (size 324)

void FUN_0894b0f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 0x86;
  *(char *)(param_1 + 0x6a) = *(char *)(param_1 + 0x6b) + '\x01';
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar1 = FUN_08806b68(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    uVar4 = FUN_0898bf8c(*(undefined1 *)(param_1 + 0x6b));
    uVar4 = FUN_089929a4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),DAT_089bc0c0,DAT_089bc0c4);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar5 = FUN_08992930(DAT_089bc0c8,DAT_089bc0cc,(int)uVar4,uVar3);
    uVar2 = FUN_089931c4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x50) = 0x3ccccccd;
    *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
    uVar4 = FUN_089928c8((int)uVar4,uVar3,DAT_089bc0d0,DAT_089bc0d4);
    uVar3 = FUN_089931c4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    *(undefined4 *)(param_1 + 0x4c) = uVar3;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  return;
}

