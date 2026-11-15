// FUN_0891e6cc @ 0891e6cc (size 72)

int FUN_0891e6cc(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0891e714(*param_1 >> 8);
  iVar1 = iVar1 * (uint)*(ushort *)((int)param_1 + 6);
  return (int)(iVar1 + ((uint)(iVar1 >> 0xf) >> 0x11)) >> 0xf;
}

