// FUN_088e1214 @ 088e1214 (size 656)

void FUN_088e1214(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
      uVar3 = FUN_08951e9c(param_1,0x93,uVar3,0);
      *(undefined4 *)(param_1 + 0x90) = uVar3;
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    else if (bVar1 == 2) {
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
      uVar3 = FUN_08951e9c(param_1,0x93,uVar3,0);
      *(undefined4 *)(param_1 + 0x98) = uVar3;
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x11);
      uVar3 = FUN_0894eac0(uVar3,param_1,0xe,*(undefined2 *)(param_1 + 0x66),0);
      *(undefined4 *)(param_1 + 0x94) = uVar3;
      FUN_08804544(param_1,0x10079);
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    else if (bVar1 == 3) {
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
      uVar3 = FUN_08951e9c(param_1,0x93,uVar3,0);
      *(undefined4 *)(param_1 + 0x9c) = uVar3;
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
      uVar3 = FUN_0894eac0(uVar3,param_1,0xe,*(undefined2 *)(param_1 + 0x66),0);
      *(undefined4 *)(param_1 + 0xa0) = uVar3;
      FUN_08804544(param_1,0x10079);
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    else if (bVar1 == 4) {
      uVar4 = FUN_088078bc(param_1);
      if ((uVar4 & 1) != 0) {
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
        FUN_0894def8(uVar3,param_1,8,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x1005d);
      }
      uVar4 = FUN_088078bc(param_1);
      if ((uVar4 & 2) == 0) {
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      else {
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xe);
        FUN_0894def8(uVar3,param_1,8,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x1005d);
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      if (cVar2 != '\0') {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 5) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    }
    else {
      FUN_088dfce4(param_1,0x15);
      uVar4 = *(uint *)(param_1 + 0x78);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      if ((uVar4 & 1) == 0) {
        *(uint *)(param_1 + 0x78) = uVar4 | 1;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
      else if ((uVar4 & 2) == 0) {
        *(uint *)(param_1 + 0x78) = uVar4 | 2;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
      else {
        *(uint *)(param_1 + 0x78) = uVar4 | 4;
        *(undefined1 *)(param_1 + 0x26) = 3;
      }
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
    }
  }
  return;
}

