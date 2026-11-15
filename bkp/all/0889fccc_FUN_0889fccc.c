// FUN_0889fccc @ 0889fccc (size 352)

void FUN_0889fccc(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (*(char *)(param_1 + 0x70) == '\0') {
        *(undefined1 *)(param_1 + 0x72) = 1;
        FUN_0889d3d0(param_1,0);
        return;
      }
      iVar2 = FUN_0889d4b0(param_1);
      if (iVar2 != 0) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        return;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
      return;
    }
    iVar2 = FUN_0889d52c(param_1);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_0889d4b0(param_1);
    if (iVar2 != 0) {
      return;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (2 < bVar1) {
    if (3 < bVar1) {
      return;
    }
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x10) == 0) {
      cVar4 = *(char *)(param_1 + 0xdb);
    }
    else {
      iVar2 = *(int *)(param_1 + 0xa8);
      if (iVar2 == 0) {
        cVar4 = *(char *)(param_1 + 0xdb);
      }
      else {
        if (*(int *)(param_1 + 0xac) == *(int *)(iVar2 + 8)) {
          *(undefined1 *)(iVar2 + 0x25) = 1;
          FUN_08804544(param_1,0x300a5);
          *(undefined1 *)(param_1 + 0x74) = 0x3c;
        }
        cVar4 = *(char *)(param_1 + 0xdb);
      }
    }
    if (cVar4 == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x72) = 1;
    FUN_0889d3d0(param_1,0);
    return;
  }
  FUN_0880701c(param_1,7,1,0x10);
  *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  return;
}

