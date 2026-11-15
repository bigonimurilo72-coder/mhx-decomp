// FUN_08889d74 @ 08889d74 (size 496)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08889d74(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    FUN_0880dbc0(0x40600000,0x40d00000,0xbf99999a,0,param_1,param_1 + 0x2c4);
  }
  else {
    FUN_0880dbc0(0x40600000,0xc0d00000,0xbf99999a,0,param_1,param_1 + 0x2c4);
  }
  FUN_08806a34(param_1,0x28004);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x40400000;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc0400000;
  }
  uVar1 = FUN_08922efc(&DAT_08a27878);
  if ((uVar1 & 3) == 0) {
    *(undefined1 *)(param_1 + 0x6b) = 1;
    uVar4 = FUN_08992534(*(undefined4 *)(param_1 + 0x44));
    uVar4 = FUN_089929a4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),DAT_089b2138,_DAT_089b213c);
    uVar3 = FUN_089931c4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    FUN_0880da5c(0x40400000,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  else {
    *(undefined1 *)(param_1 + 0x6b) = 0;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
  }
  *(undefined2 *)(param_1 + 0x62) = uVar2;
  uVar3 = FUN_0894eac0(param_1 + 0xf0,param_1,0x27,0x4000,0);
  *(undefined4 *)(param_1 + 0x98) = uVar3;
  return;
}

