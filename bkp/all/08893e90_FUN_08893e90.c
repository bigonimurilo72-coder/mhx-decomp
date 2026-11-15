// FUN_08893e90 @ 08893e90 (size 624)

void FUN_08893e90(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
  if (iVar1 == 0) {
    FUN_0895a6d4(param_1);
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x41a00000,0x42400000,0,0,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x41a00000,0,0x41b80000,0,param_1,param_1 + 0x2c4);
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 6;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined4 *)(param_1 + 0x328) = 0x41c00000;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(param_1 + 0x5c) = 0x40accccd;
    if ((DAT_08a2784c == '\a') || (DAT_08a2784c == '\r')) {
      FUN_0883fe28(0x45965000,DAT_08a27a00,0x4000);
      *(undefined4 *)(param_1 + 0x98) = 0x4593d000;
      *(undefined4 *)(param_1 + 0x9c) = 0x459a6000;
    }
    else {
      FUN_0883fe28(0x44eec000,DAT_08a27a00,0x4000);
      *(undefined4 *)(param_1 + 0x98) = 0x44e4c000;
      *(undefined4 *)(param_1 + 0x9c) = 0x44ff0000;
    }
    FUN_08805c94(&DAT_08a27880,param_1,0x78);
    FUN_0881861c(&DAT_089f2a00,5,0);
    *(undefined4 *)(param_1 + 0x78) = DAT_089f2a04;
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
  }
  return;
}

