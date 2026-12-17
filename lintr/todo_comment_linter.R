# TODO: read the rate from the config
rate <- 0.21

# FIXME: negative prices are not handled
add_tax <- function(price) price * (1 + rate)
