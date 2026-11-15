// FUN_088b879c @ 088b879c (size 260)

void FUN_088b879c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x89;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined1 *)(param_1 + 0x6a) = 0xb;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  iVar2 = *(int *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x98) == *(int *)(iVar2 + 8)) {
      uVar1 = FUN_08963d88(*(undefined4 *)(iVar2 + 0xc4),0);
      iVar2 = FUN_08951e9c(param_1,0xef,uVar1,0);
      *(int *)(param_1 + 0x78) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
      }
      *(undefined1 *)(param_1 + 0x6c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x6c) = 0;
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

