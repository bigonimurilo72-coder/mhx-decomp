// FUN_08856f08 @ 08856f08 (size 640)

void FUN_08856f08(int param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  iVar3 = param_1 + 0xf0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(iVar3);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x3f;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08807928(param_1,0x7b,iVar3);
    if (*(int *)(param_1 + 0xcc) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      return;
    }
    sVar1 = *(short *)(param_1 + 0x66);
    if ((sVar1 + 0x4000U & 0x8000) == 0) {
      FUN_08926514(0x40000000,sVar1,param_1 + 0x44);
      uVar2 = *(ushort *)(param_1 + 0x66);
      uVar4 = *(undefined4 *)(param_1 + 0xcc);
    }
    else {
      FUN_08926514(0x40000000,sVar1,param_1 + 0x44);
      uVar2 = *(ushort *)(param_1 + 0x66);
      uVar4 = *(undefined4 *)(param_1 + 0xcc);
    }
    if ((uVar2 & 0x8000) == 0) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      FUN_0895b234(uVar4,1,1);
      uVar2 = *(ushort *)(param_1 + 0x2c4);
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      FUN_0895b234(uVar4,0,1);
      uVar2 = *(ushort *)(param_1 + 0x2c4);
    }
    *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
    *(undefined4 *)(param_1 + 0x54) = 0x3dcccccd;
    *(ushort *)(param_1 + 0x2c4) = uVar2 | 1;
    FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x40a00000,0x41200000,0,0,0,0,0,param_1,param_1 + 0x14c);
    FUN_08804544(param_1,0x2001c);
    FUN_08804544(param_1,0x1006c);
  }
  else {
    FUN_08807928(param_1,0x7a,iVar3);
    if (*(int *)(param_1 + 0xcc) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      return;
    }
    FUN_0895b234(*(int *)(param_1 + 0xcc),0,1);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x40e00000,0x41c80000,0,0,0xc1c80000,0,param_1,param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08857188(param_1);
  return;
}

