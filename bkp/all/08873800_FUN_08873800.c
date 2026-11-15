// FUN_08873800 @ 08873800 (size 484)

void FUN_08873800(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  FUN_0880da90(0x41000000,0x40800000,0xc0200000,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41000000,0x40800000,0xc0200000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x66) = 0x4000;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(undefined2 *)(param_1 + 0x314) = 2;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
  FUN_08807928(param_1,0xd,uVar1);
  iVar2 = FUN_08951e9c(param_1,0x83,uVar1,0);
  *(int *)(param_1 + 0x74) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar2 + 8);
    FUN_0895b2e0(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0xcc),0);
  }
  FUN_088073cc(param_1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

