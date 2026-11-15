// FUN_089637e8 @ 089637e8 (size 100)

void FUN_089637e8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x7c) + param_2 * 0xf0;
  iVar2 = *(int *)(iVar1 + 8);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
  *(undefined4 *)(iVar1 + 0xd0) = 0x80;
  *(undefined4 *)(iVar2 + 0x4c) = 0xe7000001;
  *(undefined4 *)(iVar2 + 0x20) = 0x21000001;
  *(uint *)(iVar2 + 0x14) = param_3 & 0xffffff | 0xdf000000;
  return;
}

