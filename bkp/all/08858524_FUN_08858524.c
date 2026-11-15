// FUN_08858524 @ 08858524 (size 376)

void FUN_08858524(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x68,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0x66);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar2 = param_1 + 0x44;
  if ((uVar1 + 0x4000 & 0x8000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_08926514(0x40400000,0x4000,iVar2);
      uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
    }
    else {
      FUN_08926514(0x40400000,0xc000,iVar2);
      uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_08926514(0x40400000,0x6000,iVar2);
    uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
  }
  else {
    FUN_08926514(0x40400000,0xa000,iVar2);
    uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
  }
  *(ushort *)(param_1 + 0x2c4) = uVar1;
  FUN_0880dbc0(0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x43;
  if (*(float *)(param_1 + 0x30) < DAT_08a27970) {
    FUN_0894d4b0(param_1);
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}

