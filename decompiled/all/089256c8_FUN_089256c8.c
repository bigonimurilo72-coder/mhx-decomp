// FUN_089256c8 @ 089256c8 (size 84)

void FUN_089256c8(void)

{
  sceKernelDcacheWritebackAll();
  sceGeListEnQueue(&DAT_089b5cb0,0,0xffffffff,0);
  sceGeListEnQueue(&DAT_089b5c08,0,0xffffffff,0);
  sceGeDrawSync(0);
  return;
}

