// FUN_0891c8c8 @ 0891c8c8 (size 124)

void FUN_0891c8c8(int param_1,ushort *param_2,undefined2 param_3)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 4);
  if ((uVar1 & 2) == 0) {
    *param_2 = uVar1 | 8;
  }
  else {
    *param_2 = uVar1 & 0xfff7;
  }
  if (DAT_089d2280 != (code *)0x0) {
    (*DAT_089d2280)(param_2,param_1);
  }
  FUN_0891bda0(param_2,param_3);
  return;
}

