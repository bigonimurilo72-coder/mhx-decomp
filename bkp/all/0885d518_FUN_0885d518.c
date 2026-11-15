// FUN_0885d518 @ 0885d518 (size 460)

void FUN_0885d518(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    if (cVar2 == '\0') {
      return;
    }
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880701c(param_1,0xd,1,0x10);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
    }
    *(undefined4 *)(param_1 + 0x48) = 0x4021eb85;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    FUN_08804544(param_1,0x10021);
  }
  else if (2 < bVar1) {
    if (3 < bVar1) {
      return;
    }
    cVar2 = *(char *)(param_1 + 0xdb);
    goto LAB_0885d6cc;
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    return;
  }
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  if (*(int *)(param_1 + 0x78) == 0) {
    FUN_0880701c(param_1,0xe,1,0x10);
    uVar3 = *(undefined2 *)(param_1 + 0x66);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else {
    FUN_0885d05c(param_1,0);
    uVar3 = *(undefined2 *)(param_1 + 0x66);
  }
  FUN_0894dd34(0x88,param_1 + 0x2c,uVar3);
  FUN_08804544(param_1,0x10022);
  cVar2 = *(char *)(param_1 + 0xdb);
LAB_0885d6cc:
  if (cVar2 != '\0') {
    FUN_0885d05c(param_1,0);
  }
  return;
}

