// FUN_08855334 @ 08855334 (size 380)

void FUN_08855334(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x75,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    local_20 = 0x41200000;
    uVar1 = *(ushort *)(param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  }
  else {
    local_20 = 0xc1200000;
    *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
    FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
    uVar1 = *(ushort *)(param_1 + 0x2c4);
  }
  *(ushort *)(param_1 + 0x2c4) = uVar1 | 1;
  local_1c = 0;
  local_18 = 0;
  FUN_0880dc3c(0x41100000,0,0,0,param_1,param_1 + 0x2c4,&local_20);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x30;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08804544(param_1,0x20041);
    uVar2 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  }
  else {
    FUN_08804544(param_1,0x20042);
    uVar2 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  FUN_088554b0(param_1);
  return;
}

