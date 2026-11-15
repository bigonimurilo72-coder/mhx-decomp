// FUN_08838474 @ 08838474 (size 60)

void FUN_08838474(int param_1,char param_2)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x328);
  if (param_2 != '\0') {
    *(char *)(param_1 + 0x3d2) = cVar1 + '\r';
    *(char *)(param_1 + 0x3d3) = cVar1;
    *(undefined1 *)(param_1 + 0x3d1) = 1;
    return;
  }
  *(char *)(param_1 + 0x3d2) = cVar1 + '\x04';
  *(char *)(param_1 + 0x3d3) = cVar1;
  *(undefined1 *)(param_1 + 0x3d1) = 1;
  return;
}

