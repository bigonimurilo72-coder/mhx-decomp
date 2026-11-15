// FUN_089257b8 @ 089257b8 (size 368)

void FUN_089257b8(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 5);
  while (cVar1 == '\0') {
    FUN_08925b10(param_1);
    sceKernelDcacheWritebackAll();
    FUN_0895d0d0(&DAT_08a34390,DAT_08a34378);
    FUN_08925ab4(param_1);
    FUN_0895ce54(&DAT_08a34390);
    FUN_0897d884(&DAT_089ef690);
    FUN_0895ce54(&DAT_08a32850);
    FUN_0895ce54(&DAT_08a32218);
    FUN_08915054(&DAT_08a31ec8);
    FUN_0895d950(&DAT_08a31080);
    do {
      FUN_089227b0(&DAT_08a324a8);
    } while (DAT_08a32790 != '\0');
    FUN_08916360(&DAT_089f22e0);
    FUN_0895d124(&DAT_08a32850,&DAT_08a34390,5);
    FUN_0895d124(&DAT_08a32218,&DAT_08a34390,6);
    sceGeDrawSync(0);
    FUN_08925eb0(&DAT_08a2b3d0);
    cVar1 = *(char *)(param_1 + 5);
  }
  return;
}

