// FUN_088f8f98 @ 088f8f98 (size 588)

void FUN_088f8f98(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 0x2a) {
    switch(bVar1) {
    case 0:
      FUN_08804544(param_1,0x10025);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined4 *)(param_1 + 0x4c) = 0x40000000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 1:
      FUN_08804040(param_1);
      if (0.0 <= *(float *)(param_1 + 0x34)) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
      break;
    case 10:
      FUN_08804544(param_1,0x10026);
      FUN_0880701c(param_1,0,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 0xb:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,3,0,0x10);
        *(undefined2 *)(param_1 + 0x316) = 6;
        if (DAT_08a27852 != '\0') {
          *(undefined2 *)(param_1 + 0x316) = 10;
        }
        *(undefined1 *)(param_1 + 0x31c) = 0xf;
        *(undefined1 *)(param_1 + 0x26) = 0x14;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
      break;
    case 0x14:
      iVar2 = FUN_088f91e4(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 0x1e;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
      break;
    case 0x1e:
      FUN_08804544(param_1,0x10083);
      FUN_08804544(param_1,0x10027);
      FUN_0880701c(param_1,1,1,0x10);
      *(undefined2 *)(param_1 + 0x316) = 0;
      *(undefined1 *)(param_1 + 0x31c) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 0x1f:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,2,0,0x10);
        *(undefined1 *)(param_1 + 0x26) = 0x28;
      }
      break;
    case 0x28:
      *(undefined4 *)(param_1 + 0x4c) = 0xc0000000;
      *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      break;
    case 0x29:
      FUN_08804040(param_1);
      if (*(float *)(param_1 + 0x34) <= -7.0) {
        *(undefined1 *)(param_1 + 0x31d) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0xc0e00000;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined1 *)(param_1 + 0x25) = 1;
        iVar2 = *(int *)(param_1 + 0x70);
        *(undefined1 *)(param_1 + 0x26) = 0;
        if ((iVar2 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8))) {
          *(ushort *)(iVar2 + 0xae) = *(ushort *)(iVar2 + 0xae) & 0xfffb;
        }
      }
    }
  }
  return;
}

