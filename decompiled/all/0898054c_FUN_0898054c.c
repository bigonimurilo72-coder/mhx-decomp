// FUN_0898054c @ 0898054c (size 60)

void FUN_0898054c(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = DAT_08a2b3d8;
  uVar2 = sceGeEdramGetSize();
  memset(uVar1,0,uVar2 >> 2);
  return;
}

