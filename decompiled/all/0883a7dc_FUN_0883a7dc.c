// FUN_0883a7dc @ 0883a7dc (size 332)

void FUN_0883a7dc(int param_1)

{
  undefined1 uVar1;
  
  FUN_08841a5c();
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x54))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x50));
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880e118(0x40c00000,0x41a00000,0x41800000,0x40800000,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40a00000,0x41880000,0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined **)(param_1 + 0x378) = &DAT_089af3d0;
  FUN_0883f870(param_1);
  uVar1 = FUN_08821744(&DAT_08a27828,0);
  *(undefined1 *)(param_1 + 0x35a) = uVar1;
  uVar1 = FUN_08821744(&DAT_08a27828,1);
  *(undefined1 *)(param_1 + 0x35b) = uVar1;
  uVar1 = FUN_08821744(&DAT_08a27828,2);
  *(undefined1 *)(param_1 + 0x35c) = uVar1;
  *(undefined *)(param_1 + 0x3d7) = (&DAT_089af779)[*(byte *)(param_1 + 0x35a)];
  *(float *)(param_1 + 0x32c) = (float)*(byte *)(param_1 + 0x360);
  return;
}

