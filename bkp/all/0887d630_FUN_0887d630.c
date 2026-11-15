// FUN_0887d630 @ 0887d630 (size 508)

void FUN_0887d630(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x6a);
  if (bVar1 == 0) {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x41000000,0x41280000,0,0,0,0,0x3f800000,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41600000,0x41a00000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x328) = 0x41200000;
  }
  else if (bVar1 < 2) {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x41000000,0x40b00000,0,0,0,0,0x40400000,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41600000,0x41280000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x328) = 0;
  }
  else if (bVar1 < 3) {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x41000000,0x40b00000,0,0,0,0,0x40400000,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41600000,0x41280000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x328) = 0;
  }
  return;
}

