// FUN_088fc1e8 @ 088fc1e8 (size 404)

void FUN_088fc1e8(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 0x99;
  iVar1 = param_1 + 0xf0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(iVar1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x6a) == '\x05') {
    FUN_08807928(param_1,0xae,iVar1);
  }
  else {
    if (*(char *)(param_1 + 0x6a) != '\x06') {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    FUN_08807928(param_1,0xad,iVar1);
  }
  FUN_088073cc(param_1);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40400000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 2;
  if (DAT_08a27852 != '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

