// FUN_088b05dc @ 088b05dc (size 1524)

void FUN_088b05dc(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    FUN_0880701c(param_1,0x14,1,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 1:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0x40800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0xc0800000;
      }
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      FUN_0880701c(param_1,0x11,0,0);
      FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x300cf);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 2:
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_0880e1d0(param_1);
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    if ((*(float *)(param_1 + 0x30) <= *(float *)(DAT_08a27a00 + 0x30)) ||
       (*(float *)(param_1 + 0x30) <= 640.0)) {
      uVar5 = *(ushort *)(param_1 + 0x14e);
    }
    else {
      iVar2 = FUN_088043bc(0x41200000,param_1,DAT_08a27a00);
      if (iVar2 != 0) {
        *(undefined2 *)(param_1 + 0x62) = 0;
        FUN_0880701c(param_1,0x1d,1,0);
        *(undefined1 *)(param_1 + 0x26) = 7;
        return;
      }
      uVar5 = *(ushort *)(param_1 + 0x14e);
    }
    if ((uVar5 & 4) != 0) {
      FUN_0880701c(param_1,0x22,1,0);
      *(undefined1 *)(param_1 + 0x27) = 0;
      FUN_08804544(param_1,0x300c4);
      FUN_08804544(param_1,0x300ce);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    if (*(char *)(param_1 + 0x27) == '\0') {
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x10);
      local_30 = *(undefined4 *)(iVar2 + 0x30);
      local_2c = *(undefined4 *)(iVar2 + 0x34);
      local_28 = *(undefined4 *)(iVar2 + 0x38);
      FUN_0894dd34(0x4f,&local_30,*(undefined2 *)(param_1 + 0x66));
      local_30 = *(undefined4 *)(iVar3 + 0x30);
      local_2c = *(undefined4 *)(iVar3 + 0x34);
      local_28 = *(undefined4 *)(iVar3 + 0x38);
      FUN_0894dd34(0x4f,&local_30,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    if (cVar1 != '\0') {
      FUN_0880701c(param_1,0x11,0,0);
      *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
      *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      if (695.0 < *(float *)(param_1 + 0x30)) {
        *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
        *(undefined1 *)(param_1 + 0x26) = 4;
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    break;
  case 4:
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_0880e1d0(param_1);
    uVar5 = *(ushort *)(param_1 + 0x14e);
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    if ((uVar5 & 4) != 0) {
      FUN_0880701c(param_1,0x22,1,0);
      *(undefined1 *)(param_1 + 0x27) = 0;
      FUN_08804544(param_1,0x300c4);
      FUN_08804544(param_1,0x300ce);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      uVar5 = *(ushort *)(param_1 + 0x14e);
    }
    if ((uVar5 & 2) != 0) {
      FUN_0880701c(param_1,0x15,1,0);
      FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x300c4);
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x26) = 6;
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0x27) == '\0') {
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x10);
      local_24 = *(undefined4 *)(iVar2 + 0x30);
      local_20 = *(undefined4 *)(iVar2 + 0x34);
      local_1c = *(undefined4 *)(iVar2 + 0x38);
      FUN_0894dd34(0x4f,&local_24,*(undefined2 *)(param_1 + 0x66));
      local_24 = *(undefined4 *)(iVar3 + 0x30);
      local_20 = *(undefined4 *)(iVar3 + 0x34);
      local_1c = *(undefined4 *)(iVar3 + 0x38);
      FUN_0894dd34(0x4f,&local_24,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    if (cVar1 != '\0') {
      *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      FUN_0880701c(param_1,0x11,0,0);
      *(undefined1 *)(param_1 + 0x26) = 4;
      *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe99999a;
      FUN_0880701c(param_1,0x1e,0,0);
      uVar4 = FUN_08922efc(&DAT_08a27878);
      if ((uVar4 & 1) == 0) {
        FUN_08804544(param_1,0x300cd);
        cVar1 = *(char *)(param_1 + 0x26);
      }
      else {
        FUN_08804544(param_1,0x300cc);
        cVar1 = *(char *)(param_1 + 0x26);
      }
      *(undefined2 *)(param_1 + 0xac) = 1;
      *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    }
    break;
  case 8:
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_0880701c(param_1,0x1f,1,0);
      FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x300c4);
      *(undefined2 *)(param_1 + 0xac) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 9:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

