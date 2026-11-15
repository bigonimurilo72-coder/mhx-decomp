// FUN_0885d2b8 @ 0885d2b8 (size 276)

void FUN_0885d2b8(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = *(int *)(param_1 + 0x7c);
  if (iVar3 == 0) {
    cVar1 = *(char *)(param_1 + 0x26);
  }
  else {
    if (*(int *)(iVar3 + 8) != *(int *)(param_1 + 0x80)) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar3 + 0x2c);
    cVar1 = *(char *)(param_1 + 0x26);
  }
  if (cVar1 == '\0') {
    FUN_0894d068(0x85,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    FUN_08804544(param_1,0x10016);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar4;
  if (fVar4 < 2.1474836e+09) {
    bVar2 = (int)fVar4 == 0xb;
  }
  else {
    bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x7ffffff5;
  }
  if (bVar2) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

