// FUN_0886e410 @ 0886e410 (size 312)

void FUN_0886e410(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x13;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08960420(*(undefined4 *)(param_1 + 0xc4),3);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8)) {
      FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar2 + 0xc4),
                   (*(int *)(param_1 + 0x9c) + 0xd) * 0x1000000 >> 0x18);
      uVar1 = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      uVar1 = *(undefined2 *)(param_1 + 0x66);
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined2 *)(param_1 + 0x62) = uVar1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

