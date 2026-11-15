// FUN_088b9c74 @ 088b9c74 (size 36)

void FUN_088b9c74(int param_1,short param_2)

{
  if (param_2 != -1) {
    *(short *)(param_1 + 0x74) = param_2;
    return;
  }
  *(undefined2 *)(param_1 + 0x74) = *(undefined2 *)(param_1 + 0x76);
  return;
}

