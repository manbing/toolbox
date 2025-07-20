#include <linux/platform_device.h>
#include <linux/module.h>

static int ds18b20_probe(struct platform_device *pdev)
{
        int ret = 0;
        return ret;
}

static int ds18b20_remove(struct platform_device *pdev)
{
        int ret = 0;
        return ret;
}

static struct platform_driver ds18b20_driver = {
        .probe = ds18b20_probe,
        .remove = ds18b20_remove,
};

static int __init ds18b20_init(void)
{
        int ret = 0;
        if ((ret = platform_driver_register(&ds18b20_driver)))
                pr_warn("DS18B20: fail to driver register!\n");

        return ret;
}

static void __exit ds18b20_exit(void)
{
        platform_driver_unregister(&ds18b20_driver);
}

module_init(ds18b20_init);
module_exit(ds18b20_exit);

MODULE_AUTHOR("Eren Chou <manbing3@gmail.com>");
MODULE_DESCRIPTION("DS18B20 driver");
MODULE_LICENSE("GPL");
MODULE_VERSION("0.1");
