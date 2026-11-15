// FUN_08922700 @ 08922700 (size 72)

void FUN_08922700(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + (param_2 & 0xff) * 0x34);
  if (*(char *)(puVar1 + 1) != '\0') {
    *(undefined1 *)(puVar1 + 1) = 0;
    sceKernelTerminateDeleteThread(*puVar1);
  }
  return;
}

