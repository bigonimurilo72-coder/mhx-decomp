// FUN_088e7708 @ 088e7708 (size 304)

void FUN_088e7708(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x96;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40a00000,0,0xc2b40000,0,0,0,param_1,param_1 + 0x2c4);
  iVar1 = FUN_08807928(param_1,0x96,param_1 + 0xf0);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    FUN_088073cc(param_1);
    *(undefined1 *)(param_1 + 0x24) = 1;
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
  }
  local_1c = 0xc2700000;
  FUN_0894dd34(0x11,&local_20,0);
  FUN_0894dd34(0x12,&local_20,0);
  return;
}

