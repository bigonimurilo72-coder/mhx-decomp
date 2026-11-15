// FUN_088b15c4 @ 088b15c4 (size 376)

void FUN_088b15c4(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x88;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x41a00000;
  FUN_0880dc3c(0x3fc00000,0,0,0,param_1,param_1 + 0x2c4,&local_20);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 0xe;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 0x12;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  iVar2 = *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8)) {
      FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar2 + 0xc4),0xc);
      uVar1 = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      uVar1 = *(undefined2 *)(param_1 + 0x66);
    }
    *(undefined2 *)(param_1 + 0x62) = uVar1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

