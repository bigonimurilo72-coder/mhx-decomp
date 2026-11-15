// FUN_088da00c @ 088da00c (size 352)

void FUN_088da00c(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),
                       *(byte *)(param_1 + 0x6b) + 9);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  FUN_08807100(param_1);
  if (*(int *)(*(int *)(param_1 + 200) + 0xb4) == 0x26) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_08804544(param_1,0x10016);
    }
    *(undefined4 *)(param_1 + 0x74) = 0xc0a00000;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    local_20 = 0;
    local_1c = 0xc0a00000;
    local_18 = 0;
    FUN_0880dc3c(0x40400000,0,0,
                 *(float *)(*(int *)(param_1 + 0x70) + 0x34) - *(float *)(param_1 + 0x34),param_1,
                 param_1 + 0x2c4,&local_20);
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    if (*(float *)(param_1 + 0x34) < *(float *)(*(int *)(param_1 + 0x70) + 0x34)) {
      *(undefined4 *)(param_1 + 0x58) = 0x3ba3d70a;
    }
    else {
      *(undefined4 *)(param_1 + 0x58) = 0xbba3d70a;
    }
  }
  else if ((*(char *)(*(int *)(param_1 + 0x70) + 0x24) == '\x01') &&
          (*(char *)(*(int *)(param_1 + 0x70) + 0x25) == '\v')) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}

