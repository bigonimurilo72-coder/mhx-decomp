// FUN_088f898c @ 088f898c (size 464)

undefined4 FUN_088f898c(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  
  uVar1 = FUN_08922efc(&DAT_08a27878);
  uVar5 = uVar1 & 0xffff;
  if (DAT_08a27852 == '\0') {
    iVar2 = FUN_088f5634(param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_088f566c(param_1);
      bVar4 = *(byte *)(param_1 + 0xac);
      if (iVar2 == 0) {
        cVar3 = bVar4 + 1;
        if (uVar5 % 3 < (uint)bVar4) {
          *(undefined1 *)(param_1 + 0xac) = 1;
          return 1;
        }
      }
      else {
        cVar3 = bVar4 + 1;
        if (uVar5 % 6 < (uint)bVar4) {
          *(undefined1 *)(param_1 + 0xac) = 1;
          return 1;
        }
      }
      goto LAB_088f8b40;
    }
    iVar2 = FUN_088f566c(param_1);
    bVar4 = *(byte *)(param_1 + 0xac);
    if (iVar2 != 0) {
      cVar3 = bVar4 + 1;
      if (uVar5 % 3 < (uint)bVar4) {
        *(undefined1 *)(param_1 + 0xac) = 1;
        return 1;
      }
      goto LAB_088f8b40;
    }
  }
  else {
    iVar2 = FUN_088f5634(param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_088f566c(param_1);
      bVar4 = *(byte *)(param_1 + 0xac);
      if (iVar2 == 0) {
        cVar3 = bVar4 + 1;
        if ((uVar1 & 1) < (uint)bVar4) {
          *(undefined1 *)(param_1 + 0xac) = 1;
          return 1;
        }
      }
      else {
        cVar3 = bVar4 + 1;
        if ((uVar1 & 3) < (uint)bVar4) {
          *(undefined1 *)(param_1 + 0xac) = 1;
          return 1;
        }
      }
      goto LAB_088f8b40;
    }
    iVar2 = FUN_088f566c(param_1);
    bVar4 = *(byte *)(param_1 + 0xac);
    if (iVar2 != 0) {
      cVar3 = bVar4 + 1;
      if ((uVar1 & 1) < (uint)bVar4) {
        *(undefined1 *)(param_1 + 0xac) = 1;
        return 1;
      }
      goto LAB_088f8b40;
    }
  }
  cVar3 = bVar4 + 1;
LAB_088f8b40:
  *(char *)(param_1 + 0xac) = cVar3;
  return 0;
}

