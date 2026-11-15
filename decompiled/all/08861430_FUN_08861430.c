// FUN_08861430 @ 08861430 (size 112)

void FUN_08861430(int param_1)

{
  if ((*(uint *)(param_1 + 0x74) & 1) != 0) {
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfffffffc;
    FUN_0880701c(param_1,6,1,0x10);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

