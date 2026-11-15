// FUN_088fc714 @ 088fc714 (size 220)

void FUN_088fc714(int param_1)

{
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x98);
  local_1c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
  local_18 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
  FUN_08952de8(1,&local_20,*(undefined2 *)(param_1 + 0x66));
  FUN_08952f40(0x3f000000,&local_20,5);
  *(undefined1 *)(param_1 + 0x24) = 3;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80);
  *(float *)(iVar1 + 0x110) = *(float *)(iVar1 + 0x110) + *(float *)(param_1 + 0x98);
  *(float *)(iVar1 + 0x114) = *(float *)(iVar1 + 0x114) + *(float *)(param_1 + 0x9c);
  *(float *)(iVar1 + 0x118) = *(float *)(iVar1 + 0x118) + *(float *)(param_1 + 0xa0);
  FUN_0880dca0(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
               *(undefined4 *)(param_1 + 0xa0),param_1,param_1 + 0x2c4);
  return;
}

