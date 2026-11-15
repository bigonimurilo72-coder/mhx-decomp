// FUN_08857b94 @ 08857b94 (size 344)

void FUN_08857b94(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x65,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0x66);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar2 = param_1 + 0x44;
  if ((uVar1 + 0x4000 & 0x8000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_08926514(0x40c00000,0x4800,iVar2);
      uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
    }
    else {
      FUN_08926514(0x40c00000,0xb800,iVar2);
      uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
    }
  }
  else {
    FUN_08926514(0x40c00000,uVar1,iVar2);
    uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
  }
  *(ushort *)(param_1 + 0x2c4) = uVar1;
  FUN_0880dbc0(0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x41;
  if (*(float *)(param_1 + 0x30) < DAT_08a27970) {
    FUN_0894d4b0(param_1);
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}

