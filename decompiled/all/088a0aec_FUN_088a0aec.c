// FUN_088a0aec @ 088a0aec (size 336)

void FUN_088a0aec(int param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_0880701c(param_1,0x28,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      uVar2 = FUN_088078bc(param_1);
      if ((uVar2 & 1) != 0) {
        FUN_08804544(param_1,0x300ac);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x11,1,0x10);
        FUN_08804544(param_1,0x300af);
        iVar4 = *(int *)(param_1 + 0x80);
        if (iVar4 == 0) {
          iVar4 = *(int *)(param_1 + 0x88);
        }
        else if (*(int *)(param_1 + 0x84) == *(int *)(iVar4 + 8)) {
          *(undefined1 *)(iVar4 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x26) = 0;
          *(undefined2 *)(*(int *)(param_1 + 0x80) + 0x70) = 10;
          iVar4 = *(int *)(param_1 + 0x88);
        }
        else {
          iVar4 = *(int *)(param_1 + 0x88);
        }
        if (iVar4 == 0) {
          cVar3 = *(char *)(param_1 + 0x26);
        }
        else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar4 + 8)) {
          *(undefined1 *)(iVar4 + 0x25) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x26) = 0;
          *(undefined2 *)(*(int *)(param_1 + 0x88) + 0x70) = 0x14;
          cVar3 = *(char *)(param_1 + 0x26);
        }
        else {
          cVar3 = *(char *)(param_1 + 0x26);
        }
        *(char *)(param_1 + 0x26) = cVar3 + '\x01';
      }
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(byte *)(param_1 + 0x26) = bVar1 + 1;
  }
  return;
}

