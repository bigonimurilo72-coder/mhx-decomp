// FUN_08963d88 @ 08963d88 (size 52)

int FUN_08963d88(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 0xffff) < (uint)*(ushort *)(param_1 + 0x6a))) {
    if (*(int *)(param_1 + 0x90) != 0) {
      return *(int *)(param_1 + 0x90) + (param_2 & 0xffff) * 0x40;
    }
  }
  return 0;
}

