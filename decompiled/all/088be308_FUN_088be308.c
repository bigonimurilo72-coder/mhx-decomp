// FUN_088be308 @ 088be308 (size 268)

void FUN_088be308(int param_1)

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
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cd5f8;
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
    FUN_088bfbc4(param_1,0x15);
    FUN_0894dd34(0x56,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088c3690(param_1);
  }
  return;
}

