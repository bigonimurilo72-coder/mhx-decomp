// FUN_0894902c @ 0894902c (size 632)

void FUN_0894902c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  iVar2 = (*(byte *)(param_1 + 0x6b) & 3) * 0xc;
  local_1c = *(float *)(param_1 + 0x30) - *(float *)(&DAT_089bbf2c + iVar2);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(*(undefined4 *)(&DAT_089bbf28 + iVar2),*(undefined4 *)(&DAT_089bbf2c + iVar2),
               *(undefined4 *)(&DAT_089bbf30 + iVar2),param_1,param_1 + 0x324,&local_20);
  FUN_0880b414(param_1,param_1 + 0x324,0x17,0x17,0x17,0x17);
  FUN_0880b9ec(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  if ((*(byte *)(param_1 + 0x6b) & 0x10) != 0) {
    iVar1 = FUN_0880abc0(0x380);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ceba8;
      iVar2 = iVar1;
    }
    *(int *)(param_1 + 0x78) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x68) = 3;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x69) = 0x83;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6a) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 0x41;
      *(float *)(*(int *)(param_1 + 0x78) + 0x2c) = *(float *)(param_1 + 0x2c) + 20.0;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x34) = *(undefined4 *)(param_1 + 0x34);
      *(int *)(*(int *)(param_1 + 0x78) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
    }
  }
  if ((*(byte *)(param_1 + 0x6b) & 0x20) != 0) {
    iVar1 = FUN_0880abc0(0x380);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ceba8;
      iVar2 = iVar1;
    }
    *(int *)(param_1 + 0x80) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar2 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x68) = 3;
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x69) = 0x83;
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x6a) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x6b) = 0x42;
      *(float *)(*(int *)(param_1 + 0x80) + 0x2c) = *(float *)(param_1 + 0x2c) - 20.0;
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x30) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x34) = *(undefined4 *)(param_1 + 0x34);
      *(int *)(*(int *)(param_1 + 0x80) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x74) = *(undefined4 *)(param_1 + 8);
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

