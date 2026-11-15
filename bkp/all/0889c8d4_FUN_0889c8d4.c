// FUN_0889c8d4 @ 0889c8d4 (size 388)

void FUN_0889c8d4(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0xcb,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
    *(undefined4 *)(param_1 + 0x44) = 0xbfaaaaab;
    uVar1 = *(ushort *)(param_1 + 0x14c);
    *(undefined4 *)(param_1 + 0x48) = 0xc0000000;
    uVar2 = *(ushort *)(param_1 + 0x2c4);
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0x3faaaaab;
    uVar1 = *(ushort *)(param_1 + 0x14c);
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    uVar2 = *(ushort *)(param_1 + 0x2c4);
  }
  *(ushort *)(param_1 + 0x14c) = uVar1 & 0xfffe;
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x84;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(ushort *)(param_1 + 0x2c4) = uVar2 | 1;
  FUN_0880dbc0(0x3fc00000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(undefined1 *)(param_1 + 0x31c) = 9;
  FUN_088073cc(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

