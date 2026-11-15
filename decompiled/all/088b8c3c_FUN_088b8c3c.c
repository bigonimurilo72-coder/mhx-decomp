// FUN_088b8c3c @ 088b8c3c (size 468)

void FUN_088b8c3c(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x9b;
  *(undefined1 *)(param_1 + 0x6a) = 0xc;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da90(0x40a00000,0x41200000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41200000,0x42f00000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  iVar2 = param_1 + 0xf0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 0x10;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 0x18;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  FUN_089267d8(iVar2);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar1 = FUN_08807928(param_1,0xf1,iVar2);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x20) = 1;
  }
  FUN_088073cc(param_1);
  iVar2 = FUN_08951e9c(param_1,0xf0,iVar2,1);
  *(int *)(param_1 + 0x70) = iVar2;
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar2 + 8);
    if (*(char *)(param_1 + 0xac) == '\x01') {
      FUN_0895b234(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xcc),1,0);
      *(undefined1 *)(param_1 + 0x6c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x6c) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

