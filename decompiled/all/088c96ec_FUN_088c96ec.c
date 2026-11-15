// FUN_088c96ec @ 088c96ec (size 296)

void FUN_088c96ec(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  *(undefined1 *)(param_1 + 0x31c) = 0;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      iVar2 = FUN_088052c8(0x140);
      iVar4 = 0;
      if (iVar2 != 0) {
        FUN_088074ac(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cd758;
        iVar4 = iVar2;
      }
      if (iVar4 == 0) {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else {
        *(int *)(iVar4 + 0x70) = param_1;
        *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
        cVar3 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar3 + '\x01';
    }
  }
  else if (bVar1 < 3) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(byte *)(param_1 + 0x26) = bVar1 + 1;
    FUN_088c76a8(param_1,0xc);
    *(undefined1 *)(param_1 + 0x7b) = 1;
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    iVar4 = *(int *)(param_1 + 0xa8);
    if ((iVar4 != 0) &&
       ((*(int *)(param_1 + 0xac) == *(int *)(iVar4 + 8) && (*(char *)(iVar4 + 0x81) != '\0')))) {
      *(undefined1 *)(iVar4 + 0x81) = 2;
    }
    FUN_088cb528(param_1);
  }
  return;
}

