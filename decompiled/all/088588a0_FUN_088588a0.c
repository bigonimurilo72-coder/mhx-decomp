// FUN_088588a0 @ 088588a0 (size 284)

void FUN_088588a0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x69,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    iVar2 = param_1 + 0x44;
    if ((*(ushort *)(param_1 + 0x66) + 0x4000 & 0x8000) == 0) {
      if ((*(ushort *)(param_1 + 0x66) & 0x8000) == 0) {
        FUN_08926514(0x40c00000,0x4000,iVar2);
        uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
      }
      else {
        FUN_08926514(0x40c00000,0xc000,iVar2);
        uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
      }
    }
    else {
      FUN_08926514(0x40c00000,0x8000,iVar2);
      uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
    }
    *(ushort *)(param_1 + 0x2c4) = uVar1;
    FUN_0880dbc0(0x40000000,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x31c) = 0x44;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 5;
  return;
}

