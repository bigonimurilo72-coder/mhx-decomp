// FUN_088f9ab0 @ 088f9ab0 (size 356)

void FUN_088f9ab0(int param_1)

{
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    local_20 = *(float *)(param_1 + 0x2c);
  }
  else if (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8)) {
    *(char *)(iVar1 + 0xad) = *(char *)(param_1 + 0x7c) + '\x01';
    iVar1 = *(int *)(param_1 + 0x70);
    if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
      *(ushort *)(iVar1 + 0xae) = *(ushort *)(iVar1 + 0xae) & 0xfffe;
    }
    else {
      *(ushort *)(iVar1 + 0xae) = *(ushort *)(iVar1 + 0xae) & 0xfffd;
    }
    local_20 = *(float *)(param_1 + 0x2c);
  }
  else {
    local_20 = *(float *)(param_1 + 0x2c);
  }
  local_20 = local_20 + *(float *)(param_1 + 0x98);
  local_1c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x9c);
  local_18 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xa0);
  FUN_08952de8(1,&local_20,*(undefined2 *)(param_1 + 0x66));
  FUN_08952f40(0x3f000000,&local_20,5);
  FUN_08952de8(1,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
  FUN_08952f40(0x3f000000,param_1 + 0x2c,5);
  *(undefined1 *)(param_1 + 0x24) = 3;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80);
  *(float *)(iVar1 + 0x110) = *(float *)(iVar1 + 0x110) + *(float *)(param_1 + 0x98);
  *(float *)(iVar1 + 0x114) = *(float *)(iVar1 + 0x114) + *(float *)(param_1 + 0x9c);
  *(float *)(iVar1 + 0x118) = *(float *)(iVar1 + 0x118) + *(float *)(param_1 + 0xa0);
  FUN_0880dca0(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
               *(undefined4 *)(param_1 + 0xa0),param_1,param_1 + 0x2c4);
  return;
}

