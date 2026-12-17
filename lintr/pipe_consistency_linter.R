small_cars <- mtcars |> subset(cyl == 4)
average_mpg <- small_cars$mpg %>% mean()
