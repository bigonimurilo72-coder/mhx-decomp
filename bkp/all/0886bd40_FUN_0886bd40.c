// FUN_0886bd40 @ 0886bd40 (size 488)

void FUN_0886bd40(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x11;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  FUN_0880da5c(0x3fa00000,0,0x41200000,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_0880dbc0(0x40200000,0,0x41200000,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined4 *)(param_1 + 0x328) = 0x41200000;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  iVar2 = *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x80) = 0x3e800000;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0x74)) {
      FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar2 + 0xc4),4);
      iVar2 = *(int *)(param_1 + 0xc4);
      uVar4 = 0;
      if (*(short *)(iVar2 + 0x68) != 0) {
        uVar3 = 0;
        do {
          FUN_08963e5c(iVar2,uVar3,0x8000000);
          iVar2 = *(int *)(param_1 + 0xc4);
          uVar4 = uVar4 + 1;
          uVar3 = uVar4 & 0xffff;
        } while ((int)uVar4 < (int)(uint)*(ushort *)(iVar2 + 0x68));
      }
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

