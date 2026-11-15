// FUN_0882a9c0 @ 0882a9c0 (size 928)

void FUN_0882a9c0(undefined1 *param_1)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x40);
  *(undefined4 *)(param_1 + 0x10c) = uVar3;
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x10040);
  *(undefined4 *)(param_1 + 0x110) = uVar3;
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x20040);
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x30);
  *(undefined4 *)(param_1 + 0x118) = uVar3;
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x50040);
  *(undefined4 *)(param_1 + 0x11c) = uVar3;
  param_1[5] = DAT_08a27851;
  *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(DAT_08a27a00 + 0x314);
  *(ushort *)(param_1 + 0x42) = (ushort)*(byte *)(DAT_08a27a00 + 0x35f);
  uVar5 = 0;
  do {
    *(undefined4 *)(param_1 + uVar5 * 4 + 0x44) = *(undefined4 *)(DAT_08a27a00 + uVar5 * 4 + 0x32c);
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 9);
  iVar4 = FUN_08821524(&DAT_08a27828);
  *(int *)(param_1 + 0x68) = iVar4;
  *(uint *)(param_1 + 0x68) = iVar4 << 1 | 1;
  param_1[0x6c] = *(undefined1 *)(DAT_08a27a00 + 0x328);
  uVar5 = FUN_088216b0(&DAT_08a27828);
  *(uint *)(param_1 + 0x7c) = uVar5;
  param_1[0x71] = 3;
  if ((uVar5 & 4) != 0) {
    param_1[0x71] = param_1[0x71] + '\x01';
  }
  uVar6 = 0;
  if ((uVar5 & 2) != 0) {
    param_1[0x71] = param_1[0x71] + '\x01';
  }
  do {
    uVar1 = FUN_08821744(&DAT_08a27828,uVar6);
    param_1[uVar6 + 0x6d] = uVar1;
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 4);
  param_1[0x76] = 0;
  uVar5 = 0;
  do {
    uVar1 = FUN_08821598(&DAT_08a27828,uVar5);
    param_1[uVar5 + 0x72] = uVar1;
    if (-1 < (char)param_1[uVar5 + 0x72]) {
      param_1[0x76] = param_1[0x76] + '\x01';
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 4);
  param_1[0x79] = 0xff;
  param_1[0x78] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xc3960000;
  param_1[0x24] = 0;
  if (param_1[4] == '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0x43960000;
    param_1[0x25] = 0;
    param_1[0x27] = param_1[0x6c];
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0x43960000;
    param_1[0x25] = 2;
    param_1[0x27] = 4;
    *(undefined4 *)(param_1 + 0xc) = 0xc2b80000;
  }
  param_1[0x26] = 0;
  param_1[0x80] = 0;
  param_1[0x28] = 1;
  FUN_0882a3f8(param_1);
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0x3ffffff;
  DAT_08a323e2 = 0;
  DAT_08a323e3 = 0;
  param_1[0x7a] = (char)((int)DAT_089f24e4 / 0x19);
  param_1[0x7b] = (char)((int)DAT_089f24ea / 0x19);
  FUN_08917304(&DAT_089f22e0);
  FUN_08917268(&DAT_089f22e0,7,0,0,0);
  iVar4 = (int)DAT_089f24e4;
  uVar7 = FUN_08992f9c(iVar4);
  uVar7 = FUN_089929a4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),DAT_089ada50,DAT_089ada54);
  sVar2 = FUN_08993078((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  FUN_08916bfc(&DAT_089f22e0,1,0xc,(int)sVar2,iVar4);
  FUN_0891740c(&DAT_089f22e0,1,1,0xc);
  FUN_0891740c(&DAT_089f22e0,1,2,0xc);
  FUN_0891740c(&DAT_089f22e0,1,3,0xc);
  *param_1 = 1;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  return;
}

