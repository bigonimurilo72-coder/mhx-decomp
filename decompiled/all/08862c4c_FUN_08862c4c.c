// FUN_08862c4c @ 08862c4c (size 396)

void FUN_08862c4c(int param_1)

{
  short sVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 5;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  FUN_0880da5c(0x41000000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 2;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 4;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0x78)) {
      FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),1,*(undefined4 *)(iVar2 + 0xc4),0xc);
      sVar1 = *(short *)(param_1 + 0x66);
    }
    else {
      sVar1 = *(short *)(param_1 + 0x66);
    }
    *(short *)(param_1 + 0x62) = sVar1 + 0x4000;
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

