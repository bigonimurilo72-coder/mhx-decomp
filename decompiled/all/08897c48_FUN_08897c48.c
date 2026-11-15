// FUN_08897c48 @ 08897c48 (size 80)

void FUN_08897c48(int param_1)

{
  FUN_08804000();
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
    FUN_088981a0(param_1,1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}

