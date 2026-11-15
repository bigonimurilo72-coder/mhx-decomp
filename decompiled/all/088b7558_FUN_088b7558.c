// FUN_088b7558 @ 088b7558 (size 568)

void FUN_088b7558(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x89;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined1 *)(param_1 + 0x6a) = 8;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41200000,0,0xc3480000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 0xc;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 0x12;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x74) == *(int *)(*(int *)(param_1 + 0x70) + 8)) {
      if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0x16;
        *(undefined4 *)(param_1 + 0x8c) = 0x15;
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4);
        uVar4 = 0x16;
      }
      else {
        *(undefined4 *)(param_1 + 0x88) = 0xc;
        *(undefined4 *)(param_1 + 0x8c) = 0xd;
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4);
        uVar4 = 0xc;
      }
      uVar3 = FUN_08963d88(uVar3,uVar4);
      iVar1 = FUN_08951e9c(param_1,0xeb,uVar3,0);
      *(int *)(param_1 + 0x78) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar1 + 8);
      }
      iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),
                           *(uint *)(param_1 + 0x8c) & 0xffff);
      iVar2 = FUN_08951e9c(param_1,0xeb,iVar1,0);
      *(int *)(param_1 + 0x80) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x80) + 0xcc) + 0x1c) = 0x43340000;
      }
      FUN_08804544(param_1,0x30042);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = 0x44368000;
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

