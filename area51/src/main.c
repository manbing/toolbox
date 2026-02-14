#include <linux/module.h>
#include <linux/version.h>
#include <linux/kmod.h>
#include <linux/input.h>

#define DRV_NAME    "area51"
#define DRV_VERSION "0.0.1"
#define DRV_DESC    "Proving ground for Linux kernel"

static int __init area51_init(void)
{
	return 0;
}
module_init(area51_init);

static void __exit area51_exit(void)
{
	return;
}
module_exit(area51_exit);

MODULE_DESCRIPTION(DRV_DESC);
MODULE_VERSION(DRV_VERSION);
MODULE_AUTHOR("Eren Chou <manbing3@gmail.com>");
MODULE_LICENSE("GPL v2");
