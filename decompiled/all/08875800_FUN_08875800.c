// FUN_08875800 @ 08875800 (size 460)

void FUN_08875800(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_0880da90(0x40400000,0x4104cccd,0xc104cccd,0x40200000,0,0,0,param_1,param_1 + 0x14c);
    uVar1 = *(ushort *)(param_1 + 0x2c4);
  }
  else {
    FUN_0880da90(0x40400000,0x4104cccd,0xc104cccd,0xc0200000,0,0,0,param_1,param_1 + 0x14c);
    uVar1 = *(ushort *)(param_1 + 0x2c4);
  }
  *(ushort *)(param_1 + 0x2c4) = uVar1 | 1;
  FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined4 *)(param_1 + 0x324) = 0x40800000;
  *(undefined4 *)(param_1 + 0x328) = 0xbfc00000;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
  }
  *(undefined2 *)(param_1 + 0x62) = uVar2;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 9;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

