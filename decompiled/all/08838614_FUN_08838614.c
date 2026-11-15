// FUN_08838614 @ 08838614 (size 284)

void FUN_08838614(int param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_08841a5c();
  *(undefined1 *)(param_1 + 0x398) = 0;
  *(undefined1 *)(param_1 + 0x397) = 0;
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x54))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x50));
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880e118(0x40a00000,0x41a00000,0x41800000,0x40800000,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40a00000,0x41880000,0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined **)(param_1 + 0x378) = &DAT_089aef10;
  FUN_0883f870(param_1);
  uVar1 = 0;
  iVar2 = param_1;
  do {
    uVar1 = uVar1 + 1;
    *(undefined1 *)(iVar2 + 0x350) = 0;
    iVar2 = param_1 + uVar1;
  } while (uVar1 < 9);
  *(undefined1 *)(param_1 + 0x359) = 0;
  *(undefined1 *)(param_1 + 0x360) = 0x1c;
  return;
}

