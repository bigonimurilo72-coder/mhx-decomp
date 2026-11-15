// FUN_088400c4 @ 088400c4 (size 112)

undefined4 FUN_088400c4(int param_1)

{
  if ((*(char *)(param_1 + 0x24) == '\x01') && (*(int *)(param_1 + 0x364) == 0)) {
    *(undefined1 *)(param_1 + 0x25) = 0x12;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    *(undefined1 *)(param_1 + 0x401) = 1;
    FUN_08804544(param_1,0x20003);
    return 1;
  }
  return 0;
}

