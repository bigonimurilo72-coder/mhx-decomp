// FUN_088566a4 @ 088566a4 (size 620)

void FUN_088566a4(int param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  iVar3 = param_1 + 0xf0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(iVar3);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x3e;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08807928(param_1,100,iVar3);
    if (*(int *)(param_1 + 0xcc) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      return;
    }
    sVar1 = *(short *)(param_1 + 0x66);
    if ((sVar1 + 0x4000U & 0x8000) == 0) {
      FUN_08926514(0x40000000,sVar1,param_1 + 0x44);
      uVar2 = *(ushort *)(param_1 + 0x66);
    }
    else {
      FUN_08926514(0x40000000,sVar1,param_1 + 0x44);
      uVar2 = *(ushort *)(param_1 + 0x66);
    }
    if ((uVar2 & 0x8000) == 0) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      FUN_0895b234(*(undefined4 *)(param_1 + 0xcc),1,0);
      uVar2 = *(ushort *)(param_1 + 0x2c4);
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0x2c4);
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
    *(undefined4 *)(param_1 + 0x54) = 0xbdcccccd;
    *(ushort *)(param_1 + 0x2c4) = uVar2 | 1;
    FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x40a00000,0x41200000,0,0,0xc0a00000,0,0,param_1,param_1 + 0x14c);
    FUN_08804544(param_1,0x2001c);
    FUN_08804544(param_1,0x1006c);
  }
  else {
    FUN_08807928(param_1,99,iVar3);
    if (*(int *)(param_1 + 0xcc) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      return;
    }
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x40e00000,0x41c80000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08856910(param_1);
  return;
}

